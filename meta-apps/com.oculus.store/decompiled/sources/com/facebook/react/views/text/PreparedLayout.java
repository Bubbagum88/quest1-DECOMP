package com.facebook.react.views.text;

import X.C12060fs;
import X.C45102Dd;
import android.text.Layout;

/* loaded from: classes.dex */
public final class PreparedLayout {
    public final C45102Dd baseTextAttributes;
    public final int justificationMode;
    public final Layout layout;
    public final int maximumNumberOfLines;
    public final int[] reactTags;
    public final CharSequence sourceText;
    public final int textBreakStrategy;
    public final float verticalOffset;

    public PreparedLayout(Layout layout, int i, float f, int[] iArr, int i2, int i3, C45102Dd c45102Dd, CharSequence charSequence) {
        C12060fs.A0P(layout, 0);
        C12060fs.A0P(iArr, 3);
        C12060fs.A0P(c45102Dd, 6);
        C12060fs.A0P(charSequence, 7);
        this.layout = layout;
        this.maximumNumberOfLines = i;
        this.verticalOffset = f;
        this.reactTags = iArr;
        this.textBreakStrategy = i2;
        this.justificationMode = i3;
        this.baseTextAttributes = c45102Dd;
        this.sourceText = charSequence;
    }
}
