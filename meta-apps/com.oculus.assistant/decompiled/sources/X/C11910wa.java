package X;

import android.content.Context;
import android.content.SharedPreferences;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.assistant.R;
import java.util.ArrayList;

/* renamed from: X.0wa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11910wa extends C1LE {
    public final C11900wZ[] A00;

    public static void A00(SharedPreferences sharedPreferences, TextView textView, C11900wZ c11900wZ) {
        SharedPreferences.Editor putBoolean;
        switch (c11900wZ.A00.intValue()) {
            case 0:
                c11900wZ.A01 = Boolean.valueOf(!C0S9.A1S(c11900wZ.A01));
                putBoolean = sharedPreferences.edit().putBoolean(c11900wZ.A02, C0S9.A1S(c11900wZ.A01));
                break;
            case 1:
                if (textView != null) {
                    c11900wZ.A01 = textView.getText().toString();
                    SharedPreferences.Editor edit = sharedPreferences.edit();
                    String str = c11900wZ.A02;
                    Object obj = c11900wZ.A01;
                    putBoolean = edit.putString(str, obj == null ? "<NONE>" : obj.toString());
                    break;
                } else {
                    return;
                }
            case 2:
                if (textView != null) {
                    c11900wZ.A01 = Integer.valueOf(Integer.parseInt(textView.getText().toString()));
                    putBoolean = sharedPreferences.edit().putInt(c11900wZ.A02, C0SA.A05(c11900wZ.A01));
                    break;
                } else {
                    return;
                }
            case 3:
                if (textView != null) {
                    c11900wZ.A01 = C0SA.A0J(textView.getText().toString());
                    putBoolean = sharedPreferences.edit().putLong(c11900wZ.A02, C0SA.A06(c11900wZ.A01));
                    break;
                } else {
                    return;
                }
            default:
                if (textView != null) {
                    c11900wZ.A01 = Float.valueOf(Float.parseFloat(textView.getText().toString()));
                    putBoolean = sharedPreferences.edit().putFloat(c11900wZ.A02, ((Float) c11900wZ.A01).floatValue());
                    break;
                } else {
                    return;
                }
        }
        putBoolean.apply();
    }

    @Override // X.C1LE
    public final int getItemCount() {
        C11900wZ[] c11900wZArr = this.A00;
        if (c11900wZArr != null) {
            return c11900wZArr.length;
        }
        return 0;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x002c, code lost:
    
        if (r7 == r5) goto L8;
     */
    @Override // X.C1LE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onBindViewHolder(X.C1L6 r8, int r9) {
        /*
            r7 = this;
            X.0wd r8 = (X.C11940wd) r8
            android.widget.EditText r6 = r8.A01
            java.lang.Integer r0 = java.lang.Integer.valueOf(r9)
            r6.setTag(r0)
            android.widget.TextView r4 = r8.A03
            r4.setTag(r0)
            X.0wZ[] r0 = r7.A00
            r3 = r0[r9]
            android.widget.TextView r1 = r8.A02
            if (r1 == 0) goto L87
            java.lang.String r0 = r3.A02
            r1.setText(r0)
            X.0du r0 = X.C05420dw.A00
            android.content.SharedPreferences r2 = r0.A00
            java.lang.Integer r7 = r3.A00
            java.lang.Integer r5 = X.AnonymousClass001.A00
            r1 = 8
            r0 = 8
            if (r7 == r5) goto L2e
            r0 = 0
            if (r7 != r5) goto L2f
        L2e:
            r1 = 0
        L2f:
            r6.setVisibility(r0)
            r4.setVisibility(r1)
            java.lang.Object r0 = r3.A01
            if (r0 != 0) goto L60
            java.lang.String r0 = "<NONE>"
        L3b:
            if (r7 != r5) goto L65
            r4.setText(r0)
            java.lang.Object r0 = r3.A01
            boolean r0 = X.C0S9.A1S(r0)
            r1 = 2131099715(0x7f060043, float:1.7811791E38)
            if (r0 == 0) goto L4e
            r1 = 2131099716(0x7f060044, float:1.7811793E38)
        L4e:
            android.content.Context r0 = r8.A00
            int r0 = r0.getColor(r1)
            r4.setBackgroundColor(r0)
            X.0wb r0 = new X.0wb
            r0.<init>()
            r4.setOnClickListener(r0)
            return
        L60:
            java.lang.String r0 = r0.toString()
            goto L3b
        L65:
            r6.setText(r0)
            r0 = -7829368(0xffffffffff888888, float:NaN)
            r6.setBackgroundColor(r0)
            int r1 = r7.intValue()
            r0 = 2
            switch(r1) {
                case 1: goto L82;
                case 2: goto L83;
                case 3: goto L83;
                case 4: goto L7f;
                default: goto L76;
            }
        L76:
            X.0wc r0 = new X.0wc
            r0.<init>()
            r6.setOnEditorActionListener(r0)
            return
        L7f:
            r0 = 8192(0x2000, float:1.148E-41)
            goto L83
        L82:
            r0 = 1
        L83:
            r6.setInputType(r0)
            goto L76
        L87:
            java.lang.String r0 = "Config label or value cannot be null"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C11910wa.onBindViewHolder(X.1L6, int):void");
    }

    public C11910wa(ArrayList arrayList) {
        this.A00 = (C11900wZ[]) arrayList.toArray(new C11900wZ[0]);
    }

    @Override // X.C1LE
    public final C1L6 onCreateViewHolder(ViewGroup viewGroup, int i) {
        Context context = viewGroup.getContext();
        LinearLayout linearLayout = (LinearLayout) LayoutInflater.from(context).inflate(R.layout.config_item, viewGroup, false);
        viewGroup.getContext();
        return new C11940wd(context, linearLayout, this);
    }
}
