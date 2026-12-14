package com.facebook.secure.urifilter;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class ContextFilter extends UriFilter {
    protected abstract boolean isEnabled();

    @Override // com.facebook.secure.urifilter.UriFilter
    public final boolean isValid(@Nullable Uri uri) {
        return isEnabled();
    }
}
