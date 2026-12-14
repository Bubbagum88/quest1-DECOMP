package com.facebook.secure.urifilter;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class NotUriFilter extends UriFilter {
    private final UriFilter mDelegate;

    public NotUriFilter(UriFilter delegate) {
        this.mDelegate = delegate;
    }

    @Override // com.facebook.secure.urifilter.UriFilter
    public boolean isValid(@Nullable Uri uri) {
        return !this.mDelegate.isValid(uri);
    }
}
