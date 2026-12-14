package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.widget.TextView;
import com.facebook.react.uimanager.BaseViewManager;
import org.xmlpull.v1.XmlPullParser;

/* renamed from: X.0o3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09040o3 {
    public Typeface A02;
    public C08740nV A03;
    public C08740nV A04;
    public C08740nV A05;
    public C08740nV A06;
    public C08740nV A07;
    public C08740nV A08;
    public C08740nV A09;
    public boolean A0A;
    public final TextView A0B;
    public final C09060o5 A0C;
    public int A01 = 0;
    public int A00 = -1;

    public static Drawable A00(Context context, TypedArray typedArray, C08700nR c08700nR, int i) {
        Drawable A03;
        int resourceId = typedArray.getResourceId(i, -1);
        if (resourceId == -1) {
            return null;
        }
        synchronized (c08700nR) {
            A03 = c08700nR.A00.A03(context, resourceId);
        }
        return A03;
    }

    public static C08740nV A01(Context context, C08700nR c08700nR, int i) {
        ColorStateList A02;
        synchronized (c08700nR) {
            A02 = c08700nR.A00.A02(context, i);
        }
        if (A02 == null) {
            return null;
        }
        C08740nV c08740nV = new C08740nV();
        c08740nV.A02 = true;
        c08740nV.A00 = A02;
        return c08740nV;
    }

    public static void A05(XmlPullParser xmlPullParser) {
        int i = 1;
        while (true) {
            int next = xmlPullParser.next();
            if (next == 2) {
                i++;
            } else if (next == 3) {
                i--;
            } else {
                continue;
            }
            if (i <= 0) {
                return;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:84:0x0239, code lost:
    
        if (r13.equals(r0) == false) goto L106;
     */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02b5  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(android.content.Context r34, X.C08690nQ r35) {
        /*
            Method dump skipped, instructions count: 994
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09040o3.A02(android.content.Context, X.0nQ):void");
    }

    private void A03(Drawable drawable, C08740nV c08740nV) {
        if (drawable == null || c08740nV == null) {
            return;
        }
        C08670nO.A01(drawable, c08740nV, this.A0B.getDrawableState());
    }

    public static final void A04(EditorInfo editorInfo, InputConnection inputConnection, TextView textView) {
        if (Build.VERSION.SDK_INT >= 30 || inputConnection == null) {
            return;
        }
        C09b.A00(editorInfo, textView.getText());
    }

    public final void A06() {
        if (this.A05 != null || this.A09 != null || this.A06 != null || this.A03 != null) {
            Drawable[] compoundDrawables = this.A0B.getCompoundDrawables();
            A03(compoundDrawables[0], this.A05);
            A03(compoundDrawables[1], this.A09);
            A03(compoundDrawables[2], this.A06);
            A03(compoundDrawables[3], this.A03);
        }
        if (this.A07 == null && this.A04 == null) {
            return;
        }
        Drawable[] compoundDrawablesRelative = this.A0B.getCompoundDrawablesRelative();
        A03(compoundDrawablesRelative[0], this.A07);
        A03(compoundDrawablesRelative[2], this.A04);
    }

    public final void A07(Context context, int i) {
        String string;
        C08690nQ c08690nQ = new C08690nQ(context, context.obtainStyledAttributes(i, C08960nv.A0M));
        TypedArray typedArray = c08690nQ.A02;
        if (typedArray.hasValue(14)) {
            this.A0B.setAllCaps(typedArray.getBoolean(14, false));
        }
        if (typedArray.hasValue(0) && typedArray.getDimensionPixelSize(0, -1) == 0) {
            this.A0B.setTextSize(0, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        }
        A02(context, c08690nQ);
        if (typedArray.hasValue(13) && (string = typedArray.getString(13)) != null) {
            this.A0B.setFontVariationSettings(string);
        }
        typedArray.recycle();
        Typeface typeface = this.A02;
        if (typeface != null) {
            this.A0B.setTypeface(typeface, this.A01);
        }
    }

    public final void A08(ColorStateList colorStateList) {
        C08740nV c08740nV = this.A08;
        if (c08740nV == null) {
            c08740nV = new C08740nV();
            this.A08 = c08740nV;
        }
        c08740nV.A00 = colorStateList;
        c08740nV.A02 = AnonymousClass000.A1T(colorStateList);
        this.A05 = c08740nV;
        this.A09 = c08740nV;
        this.A06 = c08740nV;
        this.A03 = c08740nV;
        this.A07 = c08740nV;
        this.A04 = c08740nV;
    }

    public final void A09(PorterDuff.Mode mode) {
        C08740nV c08740nV = this.A08;
        if (c08740nV == null) {
            c08740nV = new C08740nV();
            this.A08 = c08740nV;
        }
        c08740nV.A01 = mode;
        c08740nV.A03 = AnonymousClass000.A1T(mode);
        this.A05 = c08740nV;
        this.A09 = c08740nV;
        this.A06 = c08740nV;
        this.A03 = c08740nV;
        this.A07 = c08740nV;
        this.A04 = c08740nV;
    }

    /* JADX WARN: Code restructure failed: missing block: B:204:0x03eb, code lost:
    
        if (r0 != null) goto L205;
     */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0364  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0373  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x0396  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x039d  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x03c7  */
    /* JADX WARN: Removed duplicated region for block: B:178:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:213:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:214:0x0279  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00d3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A(android.util.AttributeSet r29, int r30) {
        /*
            Method dump skipped, instructions count: 1026
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09040o3.A0A(android.util.AttributeSet, int):void");
    }

    public C09040o3(TextView textView) {
        this.A0B = textView;
        this.A0C = new C09060o5(textView);
    }
}
