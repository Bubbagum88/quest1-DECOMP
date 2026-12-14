package androidx.core.app;

import android.app.PendingIntent;
import androidx.annotation.RestrictTo;
import androidx.appcompat.app.AppCompatCallback;
import androidx.core.graphics.drawable.IconCompat;

/* loaded from: classes.dex */
public final class RemoteActionCompat implements AppCompatCallback {

    @RestrictTo
    public PendingIntent mActionIntent;

    @RestrictTo
    public CharSequence mContentDescription;

    @RestrictTo
    public boolean mEnabled;

    @RestrictTo
    public IconCompat mIcon;

    @RestrictTo
    public boolean mShouldShowIcon;

    @RestrictTo
    public CharSequence mTitle;

    @RestrictTo
    public RemoteActionCompat() {
    }
}
