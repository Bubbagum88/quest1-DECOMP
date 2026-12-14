package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.util.TypedValue;
import androidx.annotation.AttrRes;
import androidx.annotation.ColorInt;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum XmaLsColorType {
    BLACK("black", R.attr.ocTooltipBackground),
    BLACK_34("black34", R.attr.ocContextMenuBackground),
    GREEN("green", R.attr.ocPositiveBackground),
    RED("red", R.attr.ocNegativeBackground),
    STATIC_WHITE("staticWhite", R.attr.ocSecondaryIcon),
    UNSUPPORTED("unsupported", 0),
    WHITE("white", R.attr.ocPrimaryIcon);

    public static final String TAG = LoggingUtil.tag(XmaLsColorType.class);

    @AttrRes
    public final int mAttr;
    public final String mType;

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static XmaLsColorType fromString(String str) {
        if (str == null) {
            return UNSUPPORTED;
        }
        switch (str.hashCode()) {
            case -34368864:
                if (str.equals("black34")) {
                    return BLACK_34;
                }
                break;
            case 112785:
                if (str.equals("red")) {
                    return RED;
                }
                break;
            case 93818879:
                if (str.equals("black")) {
                    return BLACK;
                }
                break;
            case 98619139:
                if (str.equals("green")) {
                    return GREEN;
                }
                break;
            case 113101865:
                if (str.equals("white")) {
                    return WHITE;
                }
                break;
            case 877847131:
                if (str.equals("staticWhite")) {
                    return STATIC_WHITE;
                }
                break;
        }
        C1Gc.A1T("Unsupported color type: ", str, TAG);
        return UNSUPPORTED;
    }

    @ColorInt
    public int getColor(Context context) {
        if (this.mAttr == 0) {
            return 0;
        }
        TypedValue A0G = C1Ge.A0G();
        context.getTheme().resolveAttribute(this.mAttr, A0G, true);
        return A0G.data;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mType;
    }

    XmaLsColorType(String str, @AttrRes int i) {
        this.mAttr = i;
        this.mType = str;
    }
}
