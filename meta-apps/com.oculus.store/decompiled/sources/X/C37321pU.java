package X;

import android.content.Context;
import android.graphics.Rect;
import android.os.Bundle;
import android.text.Editable;
import android.text.TextWatcher;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import com.oculus.ocui.shellsdk.KeyboardListener;
import java.util.List;

/* renamed from: X.1pU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37321pU extends C2El implements AnonymousClass239, KeyboardListener {
    public float A00;
    public float A01;
    public Rect A02;
    public String A03;
    public boolean A04;
    public String[] A05;
    public Integer A06;
    public List<C16190oC> A07;
    public List<C12230gM<Integer, Integer>> A08;
    public boolean A09;
    public boolean A0A;
    public final AnonymousClass102 A0B;
    public final C2QG A0C;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v0, types: [X.102, android.text.TextWatcher] */
    public C37321pU(Context context) {
        super(context);
        ?? r1 = new TextWatcher() { // from class: X.102
            public boolean A00;

            /* JADX WARN: Code restructure failed: missing block: B:71:0x00ed, code lost:
            
                r7 = new java.lang.String(r5).substring(0, r2);
             */
            /* JADX WARN: Removed duplicated region for block: B:29:0x0072  */
            /* JADX WARN: Removed duplicated region for block: B:56:0x00c6  */
            /* JADX WARN: Removed duplicated region for block: B:84:0x00f7 A[EDGE_INSN: B:84:0x00f7->B:72:0x00f7 BREAK  A[LOOP:2: B:35:0x0085->B:49:0x00b7], SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:85:0x00f7 A[EDGE_INSN: B:85:0x00f7->B:72:0x00f7 BREAK  A[LOOP:2: B:35:0x0085->B:49:0x00b7], SYNTHETIC] */
            @Override // android.text.TextWatcher
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void afterTextChanged(android.text.Editable r12) {
                /*
                    Method dump skipped, instructions count: 272
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass102.afterTextChanged(android.text.Editable):void");
            }

            @Override // android.text.TextWatcher
            public final void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }
        };
        this.A0B = r1;
        this.A04 = true;
        C12890hc c12890hc = C12890hc.A00;
        this.A08 = c12890hc;
        this.A07 = c12890hc;
        this.A0C = new C2QG() { // from class: X.1pS
            /* JADX WARN: Removed duplicated region for block: B:32:0x0099  */
            @Override // X.C2QG
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.C37641qC AGT(android.view.View r17, X.C37641qC r18) {
                /*
                    Method dump skipped, instructions count: 463
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C1pS.AGT(android.view.View, X.1qC):X.1qC");
            }
        };
        addTextChangedListener(r1);
    }

    public static final void A00(C37321pU c37321pU) {
        Editable text = c37321pU.getText();
        if (text != null) {
            if (c37321pU.A09 || !c37321pU.A07.isEmpty()) {
                Object[] spans = text.getSpans(0, text.length(), C37331pW.class);
                C12060fs.A0L(spans);
                for (Object obj : spans) {
                    text.removeSpan(obj);
                }
                c37321pU.A09 = false;
                for (C16190oC c16190oC : c37321pU.A07) {
                    int i = c16190oC.A02;
                    int iA01 = AbstractC11350ec.A01(i, 0, text.length());
                    int iA012 = AbstractC11350ec.A01(i + c16190oC.A01, 0, text.length());
                    if (iA01 < iA012) {
                        text.setSpan(new C37331pW(c16190oC.A00), iA01, iA012, 33);
                        c37321pU.A09 = true;
                    }
                }
            }
        }
    }

    public static final void A01(C37321pU c37321pU) {
        Editable text = c37321pU.getText();
        if (text != null) {
            if (c37321pU.A0A || !(c37321pU.A06 == null || c37321pU.A08.isEmpty())) {
                Object[] spans = text.getSpans(0, text.length(), C37341pX.class);
                C12060fs.A0L(spans);
                for (Object obj : spans) {
                    text.removeSpan(obj);
                }
                c37321pU.A0A = false;
                Integer num = c37321pU.A06;
                if (num != null) {
                    int iIntValue = num.intValue();
                    for (C12230gM<Integer, Integer> c12230gM : c37321pU.A08) {
                        int iIntValue2 = c12230gM.first.intValue();
                        int iIntValue3 = c12230gM.second.intValue();
                        int iA01 = AbstractC11350ec.A01(iIntValue2, 0, text.length());
                        int iA012 = AbstractC11350ec.A01(iIntValue2 + iIntValue3, 0, text.length());
                        if (iA01 < iA012) {
                            text.setSpan(new C37341pX(iIntValue), iA01, iA012, 33);
                            c37321pU.A0A = true;
                        }
                    }
                }
            }
        }
    }

    public final boolean getDisableCompositionUnderlines() {
        return this.A04;
    }

    @Override // X.AnonymousClass239
    public Rect getHitSlopRect() {
        return this.A02;
    }

    public final float getKeyboardOffsetX() {
        return this.A00;
    }

    public final float getKeyboardOffsetY() {
        return this.A01;
    }

    public final String getMask() {
        return this.A03;
    }

    @Override // X.C2El, X.C2FC, android.widget.TextView, android.view.View
    public final InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        String str;
        C12060fs.A0P(editorInfo, 0);
        InputConnection inputConnectionOnCreateInputConnection = super.onCreateInputConnection(editorInfo);
        if ((getInputType() & 131072) != 0 && ((str = this.A0D) == null || "newline".equals(str))) {
            int i = editorInfo.imeOptions | 1073741824;
            editorInfo.imeOptions = i;
            editorInfo.imeOptions = (i & (-256)) | 6;
        }
        return inputConnectionOnCreateInputConnection;
    }

    @Override // com.oculus.ocui.shellsdk.KeyboardListener
    public final void onKeyboardActionKey() {
        onEditorAction(0);
    }

    @Override // android.widget.TextView
    public final boolean onPrivateIMECommand(String str, Bundle bundle) {
        C12060fs.A0P(str, 0);
        if (!str.equals("com.meta.vrshell.ime.DismissKeyboard")) {
            return super.onPrivateIMECommand(str, bundle);
        }
        clearFocus();
        return true;
    }

    public final void setColoredTextRanges(List<C16190oC> list) {
        C12060fs.A0P(list, 0);
        this.A07 = list;
        A00(this);
    }

    public final void setCustomInsertionMenuItems(List<String> list) {
        C12060fs.A0P(list, 0);
        setCustomInsertionActionModeCallback(new ActionModeCallbackC21870zy(this, list));
    }

    public final void setCustomMenuItems(List<String> list) {
        C12060fs.A0P(list, 0);
        setCustomSelectionActionModeCallback(new ActionModeCallbackC21870zy(this, list));
    }

    public final void setDisableCompositionUnderlines(boolean z) {
        this.A04 = z;
    }

    public final void setHighlightRanges(List<C12230gM<Integer, Integer>> list) {
        C12060fs.A0P(list, 0);
        this.A08 = list;
        A01(this);
    }

    public void setHitSlopRect(Rect rect) {
        this.A02 = rect;
    }

    public final void setKeyboardOffsetX(float f) {
        this.A00 = f;
    }

    public final void setKeyboardOffsetY(float f) {
        this.A01 = f;
    }

    public final void setMask(String str) {
        this.A03 = str;
    }

    public final void setReceiveContentMimeTypes(List<String> list) {
        C12060fs.A0P(list, 0);
        if (list.isEmpty()) {
            this.A05 = null;
            AbstractC45422Fe.A06(this, null, null);
        } else {
            String[] strArrA1b = AnonymousClass001.A1b(list, 0);
            this.A05 = strArrA1b;
            AbstractC45422Fe.A06(this, this.A0C, strArrA1b);
        }
    }

    public final void setTextHighlightColor(int i) {
        this.A06 = Integer.valueOf(i);
        A01(this);
    }
}
