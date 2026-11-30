package com.google.android.exoplayer2.text;

import android.graphics.Typeface;

/* loaded from: classes.dex */
public final class CaptionStyleCompat {
    public static final CaptionStyleCompat DEFAULT = new CaptionStyleCompat(-1, -16777216, 0, 0, -1, null);
    public final int backgroundColor;
    public final int edgeColor;
    public final int edgeType;
    public final int foregroundColor = -1;
    public final int windowColor = 0;
    public final Typeface typeface = null;

    public CaptionStyleCompat(int i, int i2, int i3, int i4, int i5, Typeface typeface) {
        this.backgroundColor = i2;
        this.edgeType = i4;
        this.edgeColor = i5;
    }
}
