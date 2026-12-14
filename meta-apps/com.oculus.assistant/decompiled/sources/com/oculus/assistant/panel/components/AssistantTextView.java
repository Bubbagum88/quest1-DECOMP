package com.oculus.assistant.panel.components;

import X.C02910Rs;
import X.C02940Rv;
import X.C0S9;
import android.content.Context;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.text.Spannable;
import android.text.style.ImageSpan;
import android.util.AttributeSet;
import android.widget.TextView;
import com.oculus.ocui.OCTextView;

/* loaded from: classes2.dex */
public class AssistantTextView extends OCTextView {
    public static final Companion Companion = new Companion();
    public static final String pattern = "\\Q[img src=\\E([a-zA-Z0-9_]+?)\\Q/]\\E";

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0074, code lost:
    
        if (r2 == ' ') goto L23;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean addImages(android.content.Context r12, android.text.Spannable r13, int r14, int r15) {
        /*
            r11 = this;
            java.lang.String r0 = "\\Q[img src=\\E([a-zA-Z0-9_]+?)\\Q/]\\E"
            java.util.regex.Pattern r0 = java.util.regex.Pattern.compile(r0)
            X.C02940Rv.A03(r0)
            java.util.regex.Matcher r5 = r0.matcher(r13)
            X.C02940Rv.A03(r5)
            r4 = 1
            r10 = 0
        L12:
            boolean r0 = r5.find()
            if (r0 == 0) goto Lb5
            int r2 = r5.start()
            int r1 = r5.end()
            java.lang.Class<android.text.style.ImageSpan> r0 = android.text.style.ImageSpan.class
            java.lang.Object[] r7 = r13.getSpans(r2, r1, r0)
            X.C02940Rv.A03(r7)
            android.text.style.ImageSpan[] r7 = (android.text.style.ImageSpan[]) r7
            int r6 = r7.length
            r3 = 0
        L2d:
            if (r3 >= r6) goto L4b
            r2 = r7[r3]
            int r1 = r13.getSpanStart(r2)
            int r0 = r5.start()
            if (r1 < r0) goto L4d
            int r1 = r13.getSpanEnd(r2)
            int r0 = r5.end()
            if (r1 > r0) goto L4d
            r13.removeSpan(r2)
            int r3 = r3 + 1
            goto L2d
        L4b:
            r9 = 1
            goto L4e
        L4d:
            r9 = 0
        L4e:
            int r1 = r5.start(r4)
            int r0 = r5.end(r4)
            java.lang.CharSequence r0 = r13.subSequence(r1, r0)
            java.lang.String r8 = r0.toString()
            int r7 = r8.length()
            int r7 = r7 - r4
            r6 = 0
            r3 = 0
        L65:
            if (r6 > r7) goto L85
            r0 = r7
            if (r3 != 0) goto L6b
            r0 = r6
        L6b:
            char r2 = r8.charAt(r0)
            r1 = 32
            if (r2 < r1) goto L76
            r0 = 0
            if (r2 != r1) goto L77
        L76:
            r0 = 1
        L77:
            if (r3 != 0) goto L80
            if (r0 != 0) goto L7d
            r3 = 1
            goto L65
        L7d:
            int r6 = r6 + 1
            goto L65
        L80:
            if (r0 == 0) goto L85
            int r7 = r7 + (-1)
            goto L65
        L85:
            int r0 = r7 + 1
            java.lang.CharSequence r0 = r8.subSequence(r6, r0)
            java.lang.String r3 = r0.toString()
            android.content.res.Resources r2 = r12.getResources()
            java.lang.String r1 = r12.getPackageName()
            java.lang.String r0 = "drawable"
            int r1 = r2.getIdentifier(r3, r0, r1)
            if (r9 == 0) goto L12
            int r0 = r14 >> 1
            android.text.style.ImageSpan r3 = r11.makeImageSpan(r12, r1, r0, r15)
            int r2 = r5.start()
            int r1 = r5.end()
            r0 = 33
            r13.setSpan(r3, r2, r1, r0)
            r10 = 1
            goto L12
        Lb5:
            return r10
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.panel.components.AssistantTextView.addImages(android.content.Context, android.text.Spannable, int, int):boolean");
    }

    @Override // android.widget.TextView
    public void setText(CharSequence charSequence, TextView.BufferType bufferType) {
        if (charSequence == null) {
            super.setText(charSequence);
            return;
        }
        Context context = getContext();
        C02940Rv.A03(context);
        super.setText(getTextWithImages(context, charSequence, getLineHeight(), getCurrentTextColor()), TextView.BufferType.SPANNABLE);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantTextView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        C0S9.A1B(context, attributeSet);
    }

    private final Spannable getTextWithImages(Context context, CharSequence charSequence, int i, int i2) {
        Spannable newSpannable = Spannable.Factory.getInstance().newSpannable(charSequence);
        C02940Rv.A03(newSpannable);
        addImages(context, newSpannable, i, i2);
        return newSpannable;
    }

    private final ImageSpan makeImageSpan(Context context, int i, int i2, int i3) {
        Drawable drawable = context.getResources().getDrawable(i);
        C02940Rv.A03(drawable);
        drawable.mutate();
        drawable.setColorFilter(i3, PorterDuff.Mode.MULTIPLY);
        drawable.setBounds(0, 0, i2, i2);
        return new ImageSpan(drawable, 2);
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AssistantTextView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
        C0S9.A1B(context, attributeSet);
    }

    public final void setText(String str) {
        C02940Rv.A07(str, 0);
        setText(str, (TextView.BufferType) null);
    }
}
