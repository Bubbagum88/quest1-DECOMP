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
import androidx.recyclerview.widget.RecyclerView;
import org.xmlpull.v1.XmlPullParser;

/* renamed from: X.1G0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1G0 {
    public Typeface A02;
    public C1G2 A03;
    public C1G2 A04;
    public C1G2 A05;
    public C1G2 A06;
    public C1G2 A07;
    public C1G2 A08;
    public C1G2 A09;
    public boolean A0A;
    public final TextView A0B;
    public final C1FW A0C;
    public int A01 = 0;
    public int A00 = -1;

    public static Drawable A00(Context context, TypedArray typedArray, C1GM c1gm, int i) {
        Drawable A03;
        int resourceId = typedArray.getResourceId(i, -1);
        if (resourceId == -1) {
            return null;
        }
        synchronized (c1gm) {
            A03 = c1gm.A00.A03(context, resourceId);
        }
        return A03;
    }

    public static C1G2 A01(Context context, C1GM c1gm, int i) {
        ColorStateList A02;
        synchronized (c1gm) {
            A02 = c1gm.A00.A02(context, i);
        }
        if (A02 == null) {
            return null;
        }
        C1G2 c1g2 = new C1G2();
        c1g2.A02 = true;
        c1g2.A00 = A02;
        return c1g2;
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

    /* JADX WARN: Code restructure failed: missing block: B:84:0x023a, code lost:
    
        if (r1.equals(r0) == false) goto L106;
     */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02d2  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(android.content.Context r30, X.C1GA r31) {
        /*
            Method dump skipped, instructions count: 1032
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1G0.A02(android.content.Context, X.1GA):void");
    }

    private void A03(Drawable drawable, C1G2 c1g2) {
        if (drawable == null || c1g2 == null) {
            return;
        }
        C1GO.A01(drawable, c1g2, this.A0B.getDrawableState());
    }

    public static final void A04(EditorInfo editorInfo, InputConnection inputConnection, TextView textView) {
        if (Build.VERSION.SDK_INT >= 30 || inputConnection == null) {
            return;
        }
        C011408q.A00(editorInfo, textView.getText());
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
        C1GA c1ga = new C1GA(context, context.obtainStyledAttributes(i, C14561Ga.A0L));
        TypedArray typedArray = c1ga.A02;
        if (typedArray.hasValue(14)) {
            this.A0B.setAllCaps(typedArray.getBoolean(14, false));
        }
        if (typedArray.hasValue(0) && typedArray.getDimensionPixelSize(0, -1) == 0) {
            this.A0B.setTextSize(0, RecyclerView.DECELERATION_RATE);
        }
        A02(context, c1ga);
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
        C1G2 c1g2 = this.A08;
        if (c1g2 == null) {
            c1g2 = new C1G2();
            this.A08 = c1g2;
        }
        c1g2.A00 = colorStateList;
        c1g2.A02 = AnonymousClass000.A0l(colorStateList);
        this.A05 = c1g2;
        this.A09 = c1g2;
        this.A06 = c1g2;
        this.A03 = c1g2;
        this.A07 = c1g2;
        this.A04 = c1g2;
    }

    public final void A09(PorterDuff.Mode mode) {
        C1G2 c1g2 = this.A08;
        if (c1g2 == null) {
            c1g2 = new C1G2();
            this.A08 = c1g2;
        }
        c1g2.A01 = mode;
        c1g2.A03 = AnonymousClass000.A0l(mode);
        this.A05 = c1g2;
        this.A09 = c1g2;
        this.A06 = c1g2;
        this.A03 = c1g2;
        this.A07 = c1g2;
        this.A04 = c1g2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:208:0x03f5, code lost:
    
        if (r0 != null) goto L205;
     */
    /* JADX WARN: Removed duplicated region for block: B:152:0x036e  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x037d  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x03a0  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x03a7  */
    /* JADX WARN: Removed duplicated region for block: B:174:0x03d1  */
    /* JADX WARN: Removed duplicated region for block: B:182:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:217:0x0280  */
    /* JADX WARN: Removed duplicated region for block: B:218:0x0283  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00cf  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00db  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A(android.util.AttributeSet r27, int r28) {
        /*
            Method dump skipped, instructions count: 1049
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1G0.A0A(android.util.AttributeSet, int):void");
    }

    public C1G0(TextView textView) {
        this.A0B = textView;
        this.A0C = new C1FW(textView);
    }
}
