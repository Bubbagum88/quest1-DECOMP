package android.support.v4.view;

import android.view.MenuItem;
import android.view.View;

/* loaded from: classes.dex */
public abstract class ActionProvider {

    public interface SubUiVisibilityListener {
    }

    public abstract boolean isVisible();

    public abstract View onCreateActionView(MenuItem menuItem);

    public abstract boolean overridesItemVisibility();
}
