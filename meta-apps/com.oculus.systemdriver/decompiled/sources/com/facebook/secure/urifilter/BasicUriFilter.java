package com.facebook.secure.urifilter;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BasicUriFilter extends UriFilter {
    private final ListType mListType;
    private final Collection<String> mSchemes;

    public enum ListType {
        ALLOW,
        DENY
    }

    public BasicUriFilter(Collection<String> schemes) {
        this(schemes, ListType.ALLOW);
    }

    public BasicUriFilter(Collection<String> schemes, ListType listType) {
        this.mListType = listType;
        this.mSchemes = schemes;
    }

    @Override // com.facebook.secure.urifilter.UriFilter
    public boolean isValid(@Nullable Uri uri) {
        if (uri == null) {
            return false;
        }
        if (this.mListType == ListType.ALLOW) {
            return this.mSchemes.contains(uri.getScheme());
        }
        if (this.mListType != ListType.DENY) {
            return false;
        }
        return !this.mSchemes.contains(uri.getScheme());
    }

    @Override // com.facebook.secure.urifilter.UriFilter
    public boolean isEmpty() {
        return this.mSchemes.isEmpty();
    }
}
