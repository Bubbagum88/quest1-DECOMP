package kotlin;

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
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.qplclient.Utils;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* renamed from: X.47S, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C47S {
    public Typeface A02;
    public C165847n A03;
    public C165847n A04;
    public C165847n A05;
    public C165847n A06;
    public C165847n A07;
    public C165847n A08;
    public C165847n A09;
    public boolean A0A;

    @NonNull
    public final TextView A0B;

    @NonNull
    public final C47V A0C;
    public int A01 = 0;
    public int A00 = -1;

    public static Drawable A00(Context context, TypedArray typedArray, C47R c47r, int i) {
        Drawable A03;
        int resourceId = typedArray.getResourceId(i, -1);
        if (resourceId == -1) {
            return null;
        }
        synchronized (c47r) {
            A03 = c47r.A00.A03(context, resourceId);
        }
        return A03;
    }

    public static C165847n A01(Context context, C47R c47r, int i) {
        ColorStateList A02;
        synchronized (c47r) {
            A02 = c47r.A00.A02(context, i);
        }
        if (A02 == null) {
            return null;
        }
        C165847n c165847n = new C165847n();
        c165847n.A02 = true;
        c165847n.A00 = A02;
        return c165847n;
    }

    public static void A05(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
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

    /* JADX WARN: Code restructure failed: missing block: B:84:0x023c, code lost:
    
        if (r12.equals(r0) == false) goto L106;
     */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02b8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A02(android.content.Context r35, kotlin.C47Q r36) {
        /*
            Method dump skipped, instructions count: 995
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C47S.A02(android.content.Context, X.47Q):void");
    }

    private void A03(Drawable drawable, C165847n c165847n) {
        if (drawable == null || c165847n == null) {
            return;
        }
        C47H.A01(drawable, c165847n, this.A0B.getDrawableState());
    }

    public static final void A04(@NonNull EditorInfo editorInfo, @Nullable InputConnection inputConnection, @NonNull TextView textView) {
        if (Build.VERSION.SDK_INT >= 30 || inputConnection == null) {
            return;
        }
        C01110Bh.A00(editorInfo, textView.getText());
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
        C47Q c47q = new C47Q(context, context.obtainStyledAttributes(i, C49M.A0L));
        TypedArray typedArray = c47q.A02;
        if (typedArray.hasValue(14)) {
            this.A0B.setAllCaps(typedArray.getBoolean(14, false));
        }
        if (typedArray.hasValue(0) && typedArray.getDimensionPixelSize(0, -1) == 0) {
            this.A0B.setTextSize(0, Utils.MEMORY_PRESSURE_0);
        }
        A02(context, c47q);
        if (typedArray.hasValue(13) && (string = typedArray.getString(13)) != null) {
            this.A0B.setFontVariationSettings(string);
        }
        typedArray.recycle();
        Typeface typeface = this.A02;
        if (typeface != null) {
            this.A0B.setTypeface(typeface, this.A01);
        }
    }

    public final void A08(@Nullable ColorStateList colorStateList) {
        C165847n c165847n = this.A08;
        if (c165847n == null) {
            c165847n = new C165847n();
            this.A08 = c165847n;
        }
        c165847n.A00 = colorStateList;
        c165847n.A02 = AnonymousClass001.A1W(colorStateList);
        this.A05 = c165847n;
        this.A09 = c165847n;
        this.A06 = c165847n;
        this.A03 = c165847n;
        this.A07 = c165847n;
        this.A04 = c165847n;
    }

    public final void A09(@Nullable PorterDuff.Mode mode) {
        C165847n c165847n = this.A08;
        if (c165847n == null) {
            c165847n = new C165847n();
            this.A08 = c165847n;
        }
        c165847n.A01 = mode;
        c165847n.A03 = AnonymousClass001.A1W(mode);
        this.A05 = c165847n;
        this.A09 = c165847n;
        this.A06 = c165847n;
        this.A03 = c165847n;
        this.A07 = c165847n;
        this.A04 = c165847n;
    }

    /* JADX WARN: Code restructure failed: missing block: B:204:0x03ee, code lost:
    
        if (r0 != null) goto L205;
     */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0367  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0376  */
    /* JADX WARN: Removed duplicated region for block: B:158:0x0399  */
    /* JADX WARN: Removed duplicated region for block: B:163:0x03a0  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x03ca  */
    /* JADX WARN: Removed duplicated region for block: B:178:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:213:0x0277  */
    /* JADX WARN: Removed duplicated region for block: B:214:0x027a  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00d3  */
    @android.annotation.SuppressLint({"NewApi"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A(@androidx.annotation.Nullable android.util.AttributeSet r29, int r30) {
        /*
            Method dump skipped, instructions count: 1029
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C47S.A0A(android.util.AttributeSet, int):void");
    }

    public C47S(@NonNull TextView textView) {
        this.A0B = textView;
        this.A0C = new C47V(textView);
    }
}
