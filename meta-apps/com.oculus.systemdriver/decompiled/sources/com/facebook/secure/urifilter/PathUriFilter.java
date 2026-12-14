package com.facebook.secure.urifilter;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class PathUriFilter extends UriFilter {
    private final Collection<String> mPaths;

    public PathUriFilter(Collection<String> paths) {
        if (paths.isEmpty()) {
            throw new IllegalArgumentException("You need to pass at least one path");
        }
        this.mPaths = paths;
    }

    @Override // com.facebook.secure.urifilter.UriFilter
    public boolean isValid(@Nullable Uri uri) {
        return uri != null && this.mPaths.contains(uri.getPath());
    }

    @Override // com.facebook.secure.urifilter.UriFilter
    public boolean isEmpty() {
        return this.mPaths.isEmpty();
    }
}
