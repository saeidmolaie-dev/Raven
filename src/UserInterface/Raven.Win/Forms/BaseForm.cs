namespace Raven.Win;

public partial class BaseForm : Form
{
	public BaseForm()
	{
		InitializeComponent();
		InitializeIcon();
	}

	private void InitializeIcon()
	{
		using var stream =
			typeof(BaseForm).Assembly.GetManifestResourceStream("AppIcon.ico");

		if (stream != null)
			Icon = new Icon(stream);
	}
}