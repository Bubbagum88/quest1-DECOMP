package X;

import android.app.Activity;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.Editable;
import android.text.Selection;
import android.text.Spannable;
import android.text.method.KeyListener;
import android.text.method.NumberKeyListener;
import android.util.AttributeSet;
import android.view.ActionMode;
import android.view.DragEvent;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputConnectionWrapper;
import android.view.inputmethod.InputMethodManager;
import android.view.textclassifier.TextClassifier;
import android.widget.EditText;
import android.widget.TextView;
import com.oculus.store.R;

/* renamed from: X.2FC, reason: invalid class name */
/* loaded from: classes.dex */
public class C2FC extends EditText implements InterfaceC47632Qm {
    public C47172Og A00;
    public final C45482Gb A01;
    public final C45252Ds A02;
    public final C2R1 A03;
    public final C2FU A04;
    public final C37691qH A05;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2FC(Context context, AttributeSet attributeSet) throws Resources.NotFoundException {
        super(context, attributeSet, R.attr._name_removed__res_0x7f0400d8);
        context.getResources();
        context.getResources();
        C2Fw.A03(getContext(), this);
        C45482Gb c45482Gb = new C45482Gb(this);
        this.A01 = c45482Gb;
        c45482Gb.A07(attributeSet, R.attr._name_removed__res_0x7f0400d8);
        C2FU c2fu = new C2FU(this);
        this.A04 = c2fu;
        c2fu.A0B(attributeSet, R.attr._name_removed__res_0x7f0400d8);
        c2fu.A07();
        C2R1 c2r1 = new C2R1();
        c2r1.A00 = this;
        this.A03 = c2r1;
        this.A05 = new C37691qH();
        C45252Ds c45252Ds = new C45252Ds(this);
        this.A02 = c45252Ds;
        c45252Ds.A01(attributeSet, R.attr._name_removed__res_0x7f0400d8);
        KeyListener keyListener = getKeyListener();
        if (!(keyListener instanceof NumberKeyListener)) {
            boolean zIsFocusable = super.isFocusable();
            boolean zIsClickable = super.isClickable();
            boolean zIsLongClickable = super.isLongClickable();
            int inputType = super.getInputType();
            KeyListener keyListenerA00 = c45252Ds.A00(keyListener);
            if (keyListenerA00 != keyListener) {
                super.setKeyListener(keyListenerA00);
                super.setRawInputType(inputType);
                super.setFocusable(zIsFocusable);
                super.setClickable(zIsClickable);
                super.setLongClickable(zIsLongClickable);
            }
        }
    }

    private C47172Og getSuperCaller() {
        C47172Og c47172Og = this.A00;
        if (c47172Og != null) {
            return c47172Og;
        }
        C47172Og c47172Og2 = new C47172Og(this);
        this.A00 = c47172Og2;
        return c47172Og2;
    }

    @Override // X.InterfaceC47632Qm
    public final C37641qC AGU(C37641qC c37641qC) {
        return this.A05.AGT(this, c37641qC);
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C45482Gb c45482Gb = this.A01;
        if (c45482Gb != null) {
            c45482Gb.A02();
        }
        C2FU c2fu = this.A04;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public ActionMode.Callback getCustomSelectionActionModeCallback() {
        return super.getCustomSelectionActionModeCallback();
    }

    public ColorStateList getSupportBackgroundTintList() {
        C45482Gb c45482Gb = this.A01;
        if (c45482Gb != null) {
            return C45482Gb.A00(c45482Gb);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C45482Gb c45482Gb = this.A01;
        if (c45482Gb != null) {
            return C45482Gb.A01(c45482Gb);
        }
        return null;
    }

    public ColorStateList getSupportCompoundDrawablesTintList() {
        return C2FU.A00(this.A04);
    }

    public PorterDuff.Mode getSupportCompoundDrawablesTintMode() {
        return C2FU.A01(this.A04);
    }

    @Override // android.widget.EditText, android.widget.TextView
    public Editable getText() {
        return super.getText();
    }

    @Override // android.widget.TextView
    public TextClassifier getTextClassifier() {
        return super.getTextClassifier();
    }

    @Override // android.widget.TextView, android.view.View
    public InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        String[] strArrA09;
        final InputConnection inputConnectionOnCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C2FU.A05(editorInfo, inputConnectionOnCreateInputConnection, this);
        C2MC.A00(this, editorInfo, inputConnectionOnCreateInputConnection);
        if (inputConnectionOnCreateInputConnection != null && Build.VERSION.SDK_INT <= 30 && (strArrA09 = AbstractC45422Fe.A09(this)) != null) {
            editorInfo.contentMimeTypes = strArrA09;
            final C37361pa c37361pa = new C37361pa(this);
            inputConnectionOnCreateInputConnection = new InputConnectionWrapper(inputConnectionOnCreateInputConnection) { // from class: X.1pZ
                /* JADX WARN: Removed duplicated region for block: B:13:0x004b A[RETURN] */
                @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final boolean commitContent(android.view.inputmethod.InputContentInfo r8, int r9, android.os.Bundle r10) {
                    /*
                        r7 = this;
                        r6 = 0
                        X.1pb r0 = r3
                        if (r8 == 0) goto L6
                        r6 = r8
                    L6:
                        X.1pa r0 = (X.C37361pa) r0
                        android.view.View r5 = r0.A00
                        r0 = r10
                        r1 = r9 & 1
                        if (r1 == 0) goto L1d
                        r6.requestPermission()     // Catch: java.lang.Exception -> L53
                        if (r10 != 0) goto L4d
                        android.os.Bundle r0 = X.AnonymousClass000.A0J()
                    L18:
                        java.lang.String r1 = "androidx.core.view.extra.INPUT_CONTENT_INFO"
                        r0.putParcelable(r1, r6)
                    L1d:
                        android.content.ClipDescription r4 = r6.getDescription()
                        android.net.Uri r2 = r6.getContentUri()
                        android.content.ClipData$Item r1 = new android.content.ClipData$Item
                        r1.<init>(r2)
                        android.content.ClipData r3 = new android.content.ClipData
                        r3.<init>(r4, r1)
                        r2 = 2
                        X.1qF r1 = new X.1qF
                        r1.<init>(r3, r2)
                        android.net.Uri r2 = r6.getLinkUri()
                        X.1pT r1 = r1.A00
                        r1.ALu(r2)
                        r1.setExtras(r0)
                        X.1qC r0 = r1.A2H()
                        X.1qC r0 = X.AbstractC45422Fe.A02(r5, r0)
                        if (r0 != 0) goto L5b
                        r0 = 1
                        return r0
                    L4d:
                        android.os.Bundle r0 = new android.os.Bundle
                        r0.<init>(r10)
                        goto L18
                    L53:
                        r2 = move-exception
                        java.lang.String r1 = "InputConnectionCompat"
                        java.lang.String r0 = "Can't insert content from IME; requestPermission() failed"
                        android.util.Log.w(r1, r0, r2)
                    L5b:
                        boolean r0 = super.commitContent(r8, r9, r10)
                        return r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C37351pZ.commitContent(android.view.inputmethod.InputContentInfo, int, android.os.Bundle):boolean");
                }
            };
        }
        C12410gp c12410gp = this.A02.A00;
        InputConnection inputConnection = inputConnectionOnCreateInputConnection;
        if (inputConnectionOnCreateInputConnection == null) {
            return null;
        }
        return !(inputConnectionOnCreateInputConnection instanceof C45292Dw) ? new C45292Dw(editorInfo, inputConnectionOnCreateInputConnection, c12410gp.A00) : inputConnection;
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        int i = Build.VERSION.SDK_INT;
        if (i < 30 || i >= 33) {
            return;
        }
        ((InputMethodManager) getContext().getSystemService("input_method")).isActive(this);
    }

    @Override // android.widget.TextView, android.view.View
    public boolean onDragEvent(DragEvent dragEvent) {
        if (Build.VERSION.SDK_INT < 31 && dragEvent.getLocalState() == null && AbstractC45422Fe.A09(this) != null) {
            Context context = getContext();
            while (true) {
                if (!(context instanceof ContextWrapper)) {
                    break;
                }
                if (context instanceof Activity) {
                    Activity activity = (Activity) context;
                    if (activity != null) {
                        if (dragEvent.getAction() == 1) {
                            if (!(this instanceof TextView)) {
                                return true;
                            }
                        } else if (dragEvent.getAction() == 3) {
                            if (!(this instanceof TextView)) {
                                activity.requestDragAndDropPermissions(dragEvent);
                                AbstractC45422Fe.A02(this, new C37671qF(dragEvent.getClipData(), 3).A00.A2H());
                                return true;
                            }
                            activity.requestDragAndDropPermissions(dragEvent);
                            int offsetForPosition = getOffsetForPosition(dragEvent.getX(), dragEvent.getY());
                            beginBatchEdit();
                            try {
                                Selection.setSelection((Spannable) getText(), offsetForPosition);
                                AbstractC45422Fe.A02(this, new C37671qF(dragEvent.getClipData(), 3).A00.A2H());
                                return true;
                            } finally {
                                endBatchEdit();
                            }
                        }
                    }
                } else {
                    context = ((ContextWrapper) context).getBaseContext();
                }
            }
        }
        return super.onDragEvent(dragEvent);
    }

    @Override // android.widget.EditText, android.widget.TextView
    public boolean onTextContextMenuItem(int i) {
        ClipData primaryClip;
        if (Build.VERSION.SDK_INT >= 31 || AbstractC45422Fe.A09(this) == null || !(i == 16908322 || i == 16908337)) {
            return super.onTextContextMenuItem(i);
        }
        ClipboardManager clipboardManager = (ClipboardManager) getContext().getSystemService("clipboard");
        if (clipboardManager == null || (primaryClip = clipboardManager.getPrimaryClip()) == null || primaryClip.getItemCount() <= 0) {
            return true;
        }
        C37671qF c37671qF = new C37671qF(primaryClip, 1);
        int i2 = i != 16908322 ? 1 : 0;
        C1pT c1pT = c37671qF.A00;
        c1pT.ALi(i2);
        AbstractC45422Fe.A02(this, c1pT.A2H());
        return true;
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C45482Gb c45482Gb = this.A01;
        if (c45482Gb != null) {
            c45482Gb.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C45482Gb c45482Gb = this.A01;
        if (c45482Gb != null) {
            c45482Gb.A04(i);
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawables(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawables(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A04;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawablesRelative(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawablesRelative(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A04;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    public void setEmojiCompatEnabled(boolean z) {
        this.A02.A02(z);
    }

    @Override // android.widget.TextView
    public void setKeyListener(KeyListener keyListener) {
        super.setKeyListener(this.A02.A00(keyListener));
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C45482Gb c45482Gb = this.A01;
        if (c45482Gb != null) {
            c45482Gb.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C45482Gb c45482Gb = this.A01;
        if (c45482Gb != null) {
            c45482Gb.A06(mode);
        }
    }

    public void setSupportCompoundDrawablesTintList(ColorStateList colorStateList) {
        C2FU c2fu = this.A04;
        c2fu.A09(colorStateList);
        c2fu.A07();
    }

    public void setSupportCompoundDrawablesTintMode(PorterDuff.Mode mode) {
        C2FU c2fu = this.A04;
        c2fu.A0A(mode);
        c2fu.A07();
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C2FU c2fu = this.A04;
        if (c2fu != null) {
            c2fu.A08(context, i);
        }
    }

    @Override // android.widget.TextView
    public void setTextClassifier(TextClassifier textClassifier) {
        super.setTextClassifier(textClassifier);
    }
}
