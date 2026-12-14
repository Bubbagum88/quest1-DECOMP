package androidx.core.view.accessibility;

import android.view.View;
import androidx.annotation.Nullable;
import androidx.core.view.ContentInfoCompat;

/* loaded from: classes.dex */
public interface AccessibilityViewCommand {

    public static abstract class CommandArguments {
    }

    public static final class MoveAtGranularityArguments extends CommandArguments {
    }

    public static final class MoveHtmlArguments extends CommandArguments {
    }

    public static final class MoveWindowArguments extends CommandArguments {
    }

    public static final class ScrollToPositionArguments extends CommandArguments {
    }

    public static final class SetProgressArguments extends CommandArguments {
    }

    public static final class SetSelectionArguments extends CommandArguments {
    }

    public static final class SetTextArguments extends CommandArguments {
    }

    @Nullable
    ContentInfoCompat onReceiveContent(View view, ContentInfoCompat contentInfoCompat);
}
