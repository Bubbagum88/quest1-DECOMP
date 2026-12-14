package com.facebook.secure.urifilter;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class UriFilter {
    public abstract boolean isValid(@Nullable Uri uri);

    public UriFilter() {
        throw null;
    }
}
