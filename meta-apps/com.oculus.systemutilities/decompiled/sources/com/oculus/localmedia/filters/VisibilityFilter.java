package com.oculus.localmedia.filters;

import com.oculus.localmedia.MediaItem;

/* loaded from: classes.dex */
public class VisibilityFilter extends AbstractMediaItemFilter {
    public VisibilityFilter(MediaItemFilterOperand mediaItemFilterOperand, String str) {
        super(mediaItemFilterOperand, str);
    }

    @Override // com.oculus.localmedia.filters.AbstractMediaItemFilter
    public Comparable getValue(MediaItem mediaItem) {
        return mediaItem.getVisibility().toLowerCase();
    }

    public boolean includePrivate() {
        if (this.mOperator == MediaItemFilterOperand.EQUALS && this.mFormat.compareTo("private") == 0) {
            return true;
        }
        return this.mOperator == MediaItemFilterOperand.DIFFERENT && this.mFormat.compareTo("public") == 0;
    }
}
