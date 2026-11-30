package com.google.android.exoplayer2.text.webvtt;

import android.text.Layout;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class WebvttCssStyle {
    int backgroundColor;
    int fontColor;
    float fontSize;
    String targetId = "";
    String targetTag = "";
    List<String> targetClasses = Collections.emptyList();
    String targetVoice = "";
    String fontFamily = null;
    boolean hasFontColor = false;
    boolean hasBackgroundColor = false;
    int linethrough = -1;
    int underline = -1;
    private int bold = -1;
    private int italic = -1;
    int fontSizeUnit = -1;
    Layout.Alignment textAlign = null;

    public final int getStyle() {
        if (this.bold == -1 && this.italic == -1) {
            return -1;
        }
        return (this.bold == 1 ? 1 : 0) | (this.italic == 1 ? 2 : 0);
    }

    static int updateScoreForMatch(int i, String str, String str2, int i2) {
        if (str.isEmpty() || i == -1) {
            return i;
        }
        if (str.equals(str2)) {
            return i + i2;
        }
        return -1;
    }
}
