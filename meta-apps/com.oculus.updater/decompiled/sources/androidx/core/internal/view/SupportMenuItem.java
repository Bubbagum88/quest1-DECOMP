package androidx.core.internal.view;

import android.view.MenuItem;
import androidx.annotation.RestrictTo;

@RestrictTo
/* loaded from: classes.dex */
public interface SupportMenuItem extends MenuItem {
    @Override // android.view.MenuItem
    SupportMenuItem setContentDescription(CharSequence charSequence);

    @Override // android.view.MenuItem
    SupportMenuItem setTooltipText(CharSequence charSequence);

    /* renamed from: androidx.core.internal.view.SupportMenuItem$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
    }
}
