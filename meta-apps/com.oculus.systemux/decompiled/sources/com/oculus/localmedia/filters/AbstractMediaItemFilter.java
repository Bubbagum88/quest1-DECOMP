package com.oculus.localmedia.filters;

import com.oculus.localmedia.MediaItem;

/* loaded from: classes2.dex */
public abstract class AbstractMediaItemFilter implements MediaItemFilter {
    protected Comparable mFormat;
    protected MediaItemFilterOperand mOperator;

    public abstract Comparable getValue(MediaItem mediaItem);

    public AbstractMediaItemFilter(MediaItemFilterOperand mediaItemFilterOperand, Comparable comparable) {
        this.mOperator = mediaItemFilterOperand;
        this.mFormat = comparable;
    }

    @Override // com.oculus.localmedia.filters.MediaItemFilter
    public boolean match(MediaItem mediaItem) {
        return MediaItemFilterOperand.evaluate(this.mOperator, getValue(mediaItem), this.mFormat);
    }
}
