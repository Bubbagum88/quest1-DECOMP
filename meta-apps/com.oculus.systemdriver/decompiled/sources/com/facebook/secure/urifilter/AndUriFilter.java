package com.facebook.secure.urifilter;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class AndUriFilter extends UriFilter {
    final UriFilter[] mParts;

    public AndUriFilter(UriFilter... parts) {
        this.mParts = parts;
    }

    @Override // com.facebook.secure.urifilter.UriFilter
    public boolean isValid(@Nullable Uri uri) {
        if (uri == null) {
            return false;
        }
        for (UriFilter part : this.mParts) {
            if (!part.isValid(uri)) {
                return false;
            }
        }
        return true;
    }

    @Override // com.facebook.secure.urifilter.UriFilter
    public boolean isEmpty() {
        return this.mParts.length == 0;
    }
}
