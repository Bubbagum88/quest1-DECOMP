package X;

import android.content.ClipData;
import android.content.ClipDescription;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Bundle;
import android.text.Editable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.ActionMode;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputConnectionWrapper;
import android.view.inputmethod.InputContentInfo;
import android.view.textclassifier.TextClassifier;
import android.widget.EditText;
import com.oculus.assistant.R;

/* renamed from: X.1G5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1G5 extends EditText implements C07Y {
    public final C1G7 A00;
    public final C1GH A01;
    public final C1G0 A02;
    public final C0MB A03;

    @Override // android.widget.EditText, android.widget.TextView
    public final boolean onTextContextMenuItem(int i) {
        ClipData primaryClip;
        if ((i != 16908322 && i != 16908337) || C009507v.A03(this) == null) {
            return super.onTextContextMenuItem(i);
        }
        ClipboardManager clipboardManager = (ClipboardManager) getContext().getSystemService("clipboard");
        if (clipboardManager == null || (primaryClip = clipboardManager.getPrimaryClip()) == null || primaryClip.getItemCount() <= 0) {
            return true;
        }
        C06y c06y = new C06y(primaryClip, 1);
        int i2 = i != 16908322 ? 1 : 0;
        C06z c06z = c06y.A00;
        c06z.A64(i2);
        C009507v.A00(this, c06z.A1P());
        return true;
    }

    @Override // X.C07Y
    public final AnonymousClass071 A4n(AnonymousClass071 anonymousClass071) {
        return this.A03.A4m(this, anonymousClass071);
    }

    public ColorStateList getSupportBackgroundTintList() {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            return C1G7.A00(c1g7);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            return C1G7.A01(c1g7);
        }
        return null;
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A06(mode);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1G5(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.editTextStyle);
        context.getResources();
        context.getResources();
        C1GP.A03(getContext(), this);
        C1G7 c1g7 = new C1G7(this);
        this.A00 = c1g7;
        c1g7.A07(attributeSet, R.attr.editTextStyle);
        C1G0 c1g0 = new C1G0(this);
        this.A02 = c1g0;
        c1g0.A0A(attributeSet, R.attr.editTextStyle);
        c1g0.A06();
        this.A01 = new C1GH(this);
        this.A03 = new C0MB();
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A02();
        }
        C1G0 c1g0 = this.A02;
        if (c1g0 != null) {
            c1g0.A06();
        }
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
    public final InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        final InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C1G0.A04(editorInfo, onCreateInputConnection, this);
        C1GF.A00(this, editorInfo, onCreateInputConnection);
        String[] A03 = C009507v.A03(this);
        if (onCreateInputConnection == null || A03 == null) {
            return onCreateInputConnection;
        }
        editorInfo.contentMimeTypes = A03;
        final InterfaceC011608t interfaceC011608t = new InterfaceC011608t() { // from class: X.1GC
            @Override // X.InterfaceC011608t
            public final boolean A4G(Bundle bundle, C08w c08w, int i) {
                if ((i & 1) != 0) {
                    try {
                        InterfaceC011708v interfaceC011708v = c08w.A00;
                        interfaceC011708v.A5i();
                        InputContentInfo inputContentInfo = (InputContentInfo) interfaceC011708v.A2c();
                        bundle = bundle == null ? C0S9.A0C() : new Bundle(bundle);
                        bundle.putParcelable("androidx.core.view.extra.INPUT_CONTENT_INFO", inputContentInfo);
                    } catch (Exception e) {
                        Log.w("ReceiveContent", "Can't insert content from IME; requestPermission() failed", e);
                        return false;
                    }
                }
                InterfaceC011708v interfaceC011708v2 = c08w.A00;
                C06y c06y = new C06y(new ClipData(interfaceC011708v2.A2T(), new ClipData.Item(interfaceC011708v2.A2N())), 2);
                Uri A2j = interfaceC011708v2.A2j();
                C06z c06z = c06y.A00;
                c06z.A67(A2j);
                c06z.setExtras(bundle);
                return C009507v.A00(this, c06z.A1P()) == null;
            }
        };
        return new InputConnectionWrapper(onCreateInputConnection) { // from class: X.08r
            @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
            public final boolean commitContent(final InputContentInfo inputContentInfo, int i, Bundle bundle) {
                if (interfaceC011608t.A4G(bundle, inputContentInfo != null ? new C08w(new InterfaceC011708v(inputContentInfo) { // from class: X.0GQ
                    public final InputContentInfo A00;

                    @Override // X.InterfaceC011708v
                    public final Uri A2N() {
                        return this.A00.getContentUri();
                    }

                    @Override // X.InterfaceC011708v
                    public final ClipDescription A2T() {
                        return this.A00.getDescription();
                    }

                    @Override // X.InterfaceC011708v
                    public final Uri A2j() {
                        return this.A00.getLinkUri();
                    }

                    @Override // X.InterfaceC011708v
                    public final void A5i() {
                        this.A00.requestPermission();
                    }

                    {
                        this.A00 = (InputContentInfo) inputContentInfo;
                    }

                    @Override // X.InterfaceC011708v
                    public final Object A2c() {
                        return this.A00;
                    }
                }) : null, i)) {
                    return true;
                }
                return super.commitContent(inputContentInfo, i, bundle);
            }
        };
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x0089, code lost:
    
        android.util.Log.i("ReceiveContent", X.AnonymousClass000.A0F("Can't handle drop: no activity: view=", r4));
     */
    @Override // android.widget.TextView, android.view.View
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onDragEvent(android.view.DragEvent r5) {
        /*
            r4 = this;
            java.lang.Object r0 = r5.getLocalState()
            if (r0 != 0) goto L94
            java.lang.String[] r0 = X.C009507v.A03(r4)
            if (r0 == 0) goto L94
            android.content.Context r3 = r4.getContext()
        L10:
            boolean r0 = r3 instanceof android.content.ContextWrapper
            if (r0 == 0) goto L89
            boolean r0 = r3 instanceof android.app.Activity
            if (r0 == 0) goto L7d
            android.app.Activity r3 = (android.app.Activity) r3
            if (r3 == 0) goto L89
            int r1 = r5.getAction()
            r0 = 1
            if (r1 != r0) goto L2b
            boolean r0 = r4 instanceof android.widget.TextView
            r0 = r0 ^ 1
            if (r0 == 0) goto L94
        L29:
            r0 = 1
            return r0
        L2b:
            int r0 = r5.getAction()
            r2 = 3
            if (r0 != r2) goto L94
            boolean r0 = r4 instanceof android.widget.TextView
            if (r0 == 0) goto L67
            r3.requestDragAndDropPermissions(r5)
            float r1 = r5.getX()
            float r0 = r5.getY()
            int r1 = r4.getOffsetForPosition(r1, r0)
            r4.beginBatchEdit()
            java.lang.CharSequence r0 = r4.getText()     // Catch: java.lang.Throwable -> L84
            android.text.Spannable r0 = (android.text.Spannable) r0     // Catch: java.lang.Throwable -> L84
            android.text.Selection.setSelection(r0, r1)     // Catch: java.lang.Throwable -> L84
            android.content.ClipData r1 = r5.getClipData()     // Catch: java.lang.Throwable -> L84
            X.06y r0 = new X.06y     // Catch: java.lang.Throwable -> L84
            r0.<init>(r1, r2)     // Catch: java.lang.Throwable -> L84
            X.06z r0 = r0.A00     // Catch: java.lang.Throwable -> L84
            X.071 r0 = r0.A1P()     // Catch: java.lang.Throwable -> L84
            X.C009507v.A00(r4, r0)     // Catch: java.lang.Throwable -> L84
            r4.endBatchEdit()
            goto L29
        L67:
            r3.requestDragAndDropPermissions(r5)
            android.content.ClipData r1 = r5.getClipData()
            X.06y r0 = new X.06y
            r0.<init>(r1, r2)
            X.06z r0 = r0.A00
            X.071 r0 = r0.A1P()
            X.C009507v.A00(r4, r0)
            goto L29
        L7d:
            android.content.ContextWrapper r3 = (android.content.ContextWrapper) r3
            android.content.Context r3 = r3.getBaseContext()
            goto L10
        L84:
            r0 = move-exception
            r4.endBatchEdit()
            throw r0
        L89:
            java.lang.String r0 = "Can't handle drop: no activity: view="
            java.lang.String r1 = X.AnonymousClass000.A0F(r0, r4)
            java.lang.String r0 = "ReceiveContent"
            android.util.Log.i(r0, r1)
        L94:
            boolean r0 = super.onDragEvent(r5)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1G5.onDragEvent(android.view.DragEvent):boolean");
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A04(i);
        }
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C1G0 c1g0 = this.A02;
        if (c1g0 != null) {
            c1g0.A07(context, i);
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    @Override // android.widget.TextView
    public void setTextClassifier(TextClassifier textClassifier) {
        super.setTextClassifier(textClassifier);
    }
}
