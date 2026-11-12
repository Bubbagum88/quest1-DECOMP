package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.widget.TextView;
import java.lang.ref.WeakReference;

/* renamed from: X.2FU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2FU {
    public Typeface A02;
    public C2O6 A03;
    public C2O6 A04;
    public C2O6 A05;
    public C2O6 A06;
    public C2O6 A07;
    public C2O6 A08;
    public C2O6 A09;
    public boolean A0A;
    public final TextView A0B;
    public final C2Ft A0C;
    public int A01 = 0;
    public int A00 = -1;

    public C2FU(TextView textView) {
        this.A0B = textView;
        this.A0C = new C2Ft(textView);
    }

    public static ColorStateList A00(C2FU c2fu) {
        C2O6 c2o6 = c2fu.A08;
        if (c2o6 != null) {
            return c2o6.A00;
        }
        return null;
    }

    public static PorterDuff.Mode A01(C2FU c2fu) {
        C2O6 c2o6 = c2fu.A08;
        if (c2o6 != null) {
            return c2o6.A01;
        }
        return null;
    }

    public static C2O6 A02(Context context, C2J0 c2j0, int i) {
        ColorStateList colorStateListA02;
        synchronized (c2j0) {
            colorStateListA02 = c2j0.A00.A02(context, i);
        }
        if (colorStateListA02 == null) {
            return null;
        }
        C2O6 c2o6 = new C2O6();
        c2o6.A02 = true;
        c2o6.A00 = colorStateListA02;
        return c2o6;
    }

    private void A03(Context context, C2HL c2hl) {
        String string;
        Typeface typefaceCreate;
        Typeface typefaceA01;
        int i = this.A01;
        TypedArray typedArray = c2hl.A02;
        this.A01 = typedArray.getInt(2, i);
        int i2 = typedArray.getInt(11, -1);
        this.A00 = i2;
        if (i2 != -1) {
            this.A01 &= 2;
        }
        if (typedArray.hasValue(10) || typedArray.hasValue(12)) {
            this.A02 = null;
            int i3 = typedArray.hasValue(12) ? 12 : 10;
            int i4 = this.A00;
            int i5 = this.A01;
            if (!context.isRestricted()) {
                C2I8 c2i8 = new C2I8(this, new WeakReference(this.A0B), i4, i5);
                try {
                    int i6 = this.A01;
                    int resourceId = typedArray.getResourceId(i3, 0);
                    if (resourceId != 0) {
                        TypedValue typedValue = c2hl.A00;
                        if (typedValue == null) {
                            typedValue = new TypedValue();
                            c2hl.A00 = typedValue;
                        }
                        Context context2 = c2hl.A01;
                        if (!context2.isRestricted() && (typefaceA01 = C1a5.A01(context2, typedValue, c2i8, resourceId, i6, true)) != null) {
                            if (this.A00 != -1) {
                                typefaceA01 = Typeface.create(Typeface.create(typefaceA01, 0), this.A00, (this.A01 & 2) != 0);
                            }
                            this.A02 = typefaceA01;
                        }
                    }
                    this.A0A = this.A02 == null;
                } catch (Resources.NotFoundException | UnsupportedOperationException unused) {
                }
            }
            if (this.A02 != null || (string = typedArray.getString(i3)) == null) {
                return;
            }
            if (this.A00 != -1) {
                typefaceCreate = Typeface.create(Typeface.create(string, 0), this.A00, (this.A01 & 2) != 0);
            } else {
                typefaceCreate = Typeface.create(string, this.A01);
            }
        } else {
            if (!typedArray.hasValue(1)) {
                return;
            }
            this.A0A = false;
            int i7 = typedArray.getInt(1, 1);
            if (i7 == 1) {
                typefaceCreate = Typeface.SANS_SERIF;
            } else if (i7 == 2) {
                typefaceCreate = Typeface.SERIF;
            } else if (i7 != 3) {
                return;
            } else {
                typefaceCreate = Typeface.MONOSPACE;
            }
        }
        this.A02 = typefaceCreate;
    }

    private void A04(Drawable drawable, C2O6 c2o6) {
        if (drawable == null || c2o6 == null) {
            return;
        }
        C2F9.A01(drawable, c2o6, this.A0B.getDrawableState());
    }

    public static final void A05(EditorInfo editorInfo, InputConnection inputConnection, TextView textView) {
        int i;
        if (Build.VERSION.SDK_INT >= 30 || inputConnection == null) {
            return;
        }
        CharSequence text = textView.getText();
        text.getClass();
        int i2 = editorInfo.initialSelStart;
        int i3 = editorInfo.initialSelEnd;
        if (i2 > i3) {
            i2 = i3;
        }
        if (i2 > i3) {
            i3 = i2;
        }
        int length = text.length();
        if (i2 < 0 || i3 > length || (i = editorInfo.inputType & 4095) == 129 || i == 225 || i == 18) {
            A06(editorInfo, null, 0, 0);
            return;
        }
        if (length <= 2048) {
            A06(editorInfo, text, i2, i3);
            return;
        }
        int i4 = i3 - i2;
        int i5 = i4;
        if (i4 > 1024) {
            i5 = 0;
        }
        int i6 = 2048 - i5;
        int iMin = Math.min(text.length() - i3, i6 - Math.min(i2, (int) (i6 * 0.8d)));
        int iMin2 = Math.min(i2, i6 - iMin);
        int i7 = i2 - iMin2;
        if (Character.isLowSurrogate(text.charAt(i7))) {
            i7++;
            iMin2--;
        }
        if (Character.isHighSurrogate(text.charAt((i3 + iMin) - 1))) {
            iMin--;
        }
        int i8 = iMin2 + i5;
        A06(editorInfo, i5 != i4 ? TextUtils.concat(text.subSequence(i7, i7 + iMin2), text.subSequence(i3, iMin + i3)) : text.subSequence(i7, i8 + iMin + i7), iMin2, i8);
    }

    public static void A06(EditorInfo editorInfo, CharSequence charSequence, int i, int i2) {
        if (editorInfo.extras == null) {
            editorInfo.extras = AnonymousClass000.A0J();
        }
        editorInfo.extras.putCharSequence("androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SURROUNDING_TEXT", charSequence != null ? new SpannableStringBuilder(charSequence) : null);
        editorInfo.extras.putInt("androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_HEAD", i);
        editorInfo.extras.putInt("androidx.core.view.inputmethod.EditorInfoCompat.CONTENT_SELECTION_END", i2);
    }

    public final void A07() {
        if (this.A05 != null || this.A09 != null || this.A06 != null || this.A03 != null) {
            Drawable[] compoundDrawables = this.A0B.getCompoundDrawables();
            A04(compoundDrawables[0], this.A05);
            A04(compoundDrawables[1], this.A09);
            A04(compoundDrawables[2], this.A06);
            A04(compoundDrawables[3], this.A03);
        }
        if (this.A07 == null && this.A04 == null) {
            return;
        }
        Drawable[] compoundDrawablesRelative = this.A0B.getCompoundDrawablesRelative();
        A04(compoundDrawablesRelative[0], this.A07);
        A04(compoundDrawablesRelative[2], this.A04);
    }

    public final void A08(Context context, int i) {
        String string;
        C2HL c2hl = new C2HL(context, context.obtainStyledAttributes(i, C2IT.A0K));
        TypedArray typedArray = c2hl.A02;
        if (typedArray.hasValue(14)) {
            this.A0B.setAllCaps(typedArray.getBoolean(14, false));
        }
        if (typedArray.hasValue(0) && typedArray.getDimensionPixelSize(0, -1) == 0) {
            this.A0B.setTextSize(0, 0.0f);
        }
        A03(context, c2hl);
        if (typedArray.hasValue(13) && (string = typedArray.getString(13)) != null) {
            this.A0B.setFontVariationSettings(string);
        }
        typedArray.recycle();
        Typeface typeface = this.A02;
        if (typeface != null) {
            this.A0B.setTypeface(typeface, this.A01);
        }
    }

    public final void A09(ColorStateList colorStateList) {
        C2O6 c2o6 = this.A08;
        if (c2o6 == null) {
            c2o6 = new C2O6();
            this.A08 = c2o6;
        }
        c2o6.A00 = colorStateList;
        c2o6.A02 = AnonymousClass000.A1V(colorStateList);
        this.A05 = c2o6;
        this.A09 = c2o6;
        this.A06 = c2o6;
        this.A03 = c2o6;
        this.A07 = c2o6;
        this.A04 = c2o6;
    }

    public final void A0A(PorterDuff.Mode mode) {
        C2O6 c2o6 = this.A08;
        if (c2o6 == null) {
            c2o6 = new C2O6();
            this.A08 = c2o6;
        }
        c2o6.A01 = mode;
        c2o6.A03 = AnonymousClass000.A1V(mode);
        this.A05 = c2o6;
        this.A09 = c2o6;
        this.A06 = c2o6;
        this.A03 = c2o6;
        this.A07 = c2o6;
        this.A04 = c2o6;
    }

    /* JADX WARN: Removed duplicated region for block: B:127:0x0290  */
    /* JADX WARN: Removed duplicated region for block: B:184:0x039d  */
    /* JADX WARN: Removed duplicated region for block: B:187:0x03ac  */
    /* JADX WARN: Removed duplicated region for block: B:190:0x03cc  */
    /* JADX WARN: Removed duplicated region for block: B:197:0x03e5  */
    /* JADX WARN: Removed duplicated region for block: B:200:0x03ec  */
    /* JADX WARN: Removed duplicated region for block: B:209:0x0418  */
    /* JADX WARN: Removed duplicated region for block: B:213:0x0422  */
    /* JADX WARN: Removed duplicated region for block: B:247:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0B(android.util.AttributeSet r27, int r28) throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 1143
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2FU.A0B(android.util.AttributeSet, int):void");
    }
}
