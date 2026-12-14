package X;

import android.app.Activity;
import android.content.ClipData;
import android.content.ClipDescription;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Bundle;
import android.text.Editable;
import android.text.Selection;
import android.text.Spannable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.ActionMode;
import android.view.DragEvent;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputConnectionWrapper;
import android.view.inputmethod.InputContentInfo;
import android.view.textclassifier.TextClassifier;
import android.widget.EditText;
import android.widget.TextView;
import com.oculus.fitnesstracker.R;

/* renamed from: X.0o4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09050o4 extends EditText implements AnonymousClass088 {
    public final C08930nr A00;
    public final C09130oC A01;
    public final C09040o3 A02;
    public final C03520Sn A03;

    public C09050o4(Context context) {
        this(context, null);
    }

    @Override // android.widget.EditText, android.widget.TextView
    public final boolean onTextContextMenuItem(int i) {
        ClipData primaryClip;
        if ((i != 16908322 && i != 16908337) || C08V.A08(this) == null) {
            return super.onTextContextMenuItem(i);
        }
        ClipboardManager clipboardManager = (ClipboardManager) getContext().getSystemService("clipboard");
        if (clipboardManager == null || (primaryClip = clipboardManager.getPrimaryClip()) == null || primaryClip.getItemCount() <= 0) {
            return true;
        }
        C07X c07x = new C07X(primaryClip, 1);
        int i2 = i != 16908322 ? 1 : 0;
        C07Y c07y = c07x.A00;
        c07y.A7X(i2);
        C08V.A02(this, c07y.A1S());
        return true;
    }

    @Override // X.AnonymousClass088
    public final C07a A66(C07a c07a) {
        return this.A03.A65(this, c07a);
    }

    public ColorStateList getSupportBackgroundTintList() {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            return C08930nr.A00(c08930nr);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            return C08930nr.A01(c08930nr);
        }
        return null;
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A06(mode);
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A02();
        }
        C09040o3 c09040o3 = this.A02;
        if (c09040o3 != null) {
            c09040o3.A06();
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
    public InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        final InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C09040o3.A04(editorInfo, onCreateInputConnection, this);
        C09110oA.A00(this, editorInfo, onCreateInputConnection);
        String[] A08 = C08V.A08(this);
        if (onCreateInputConnection == null || A08 == null) {
            return onCreateInputConnection;
        }
        editorInfo.contentMimeTypes = A08;
        final InterfaceC007809e interfaceC007809e = new InterfaceC007809e() { // from class: X.0o8
            @Override // X.InterfaceC007809e
            public final boolean A5M(Bundle bundle, C008109h c008109h, int i) {
                if ((i & 1) != 0) {
                    try {
                        InterfaceC008009g interfaceC008009g = c008109h.A00;
                        interfaceC008009g.A78();
                        InputContentInfo inputContentInfo = (InputContentInfo) interfaceC008009g.A33();
                        bundle = bundle == null ? C06920gn.A0G() : new Bundle(bundle);
                        bundle.putParcelable("androidx.core.view.extra.INPUT_CONTENT_INFO", inputContentInfo);
                    } catch (Exception e) {
                        Log.w("ReceiveContent", "Can't insert content from IME; requestPermission() failed", e);
                        return false;
                    }
                }
                InterfaceC008009g interfaceC008009g2 = c008109h.A00;
                C07X c07x = new C07X(new ClipData(interfaceC008009g2.A2r(), new ClipData.Item(interfaceC008009g2.A2m())), 2);
                Uri A3D = interfaceC008009g2.A3D();
                C07Y c07y = c07x.A00;
                c07y.A7d(A3D);
                c07y.setExtras(bundle);
                return C08V.A02(this, c07y.A1S()) == null;
            }
        };
        return new InputConnectionWrapper(onCreateInputConnection) { // from class: X.09c
            @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
            public final boolean commitContent(final InputContentInfo inputContentInfo, int i, Bundle bundle) {
                if (interfaceC007809e.A5M(bundle, inputContentInfo != null ? new C008109h(new InterfaceC008009g(inputContentInfo) { // from class: X.0Sr
                    public final InputContentInfo A00;

                    @Override // X.InterfaceC008009g
                    public final Uri A2m() {
                        return this.A00.getContentUri();
                    }

                    @Override // X.InterfaceC008009g
                    public final ClipDescription A2r() {
                        return this.A00.getDescription();
                    }

                    @Override // X.InterfaceC008009g
                    public final Object A33() {
                        return this.A00;
                    }

                    @Override // X.InterfaceC008009g
                    public final Uri A3D() {
                        return this.A00.getLinkUri();
                    }

                    @Override // X.InterfaceC008009g
                    public final void A78() {
                        this.A00.requestPermission();
                    }

                    {
                        this.A00 = (InputContentInfo) inputContentInfo;
                    }
                }) : null, i)) {
                    return true;
                }
                return super.commitContent(inputContentInfo, i, bundle);
            }
        };
    }

    @Override // android.widget.TextView, android.view.View
    public final boolean onDragEvent(DragEvent dragEvent) {
        if (dragEvent.getLocalState() == null && C08V.A08(this) != null) {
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
                                C08V.A02(this, new C07X(dragEvent.getClipData(), 3).A00.A1S());
                                return true;
                            }
                            activity.requestDragAndDropPermissions(dragEvent);
                            int offsetForPosition = getOffsetForPosition(dragEvent.getX(), dragEvent.getY());
                            beginBatchEdit();
                            try {
                                Selection.setSelection((Spannable) getText(), offsetForPosition);
                                C08V.A02(this, new C07X(dragEvent.getClipData(), 3).A00.A1S());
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

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A04(i);
        }
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C09040o3 c09040o3 = this.A02;
        if (c09040o3 != null) {
            c09040o3.A07(context, i);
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

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C09050o4(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.editTextStyle);
        context.getResources();
        context.getResources();
        C08660nN.A03(getContext(), this);
        C08930nr c08930nr = new C08930nr(this);
        this.A00 = c08930nr;
        c08930nr.A07(attributeSet, R.attr.editTextStyle);
        C09040o3 c09040o3 = new C09040o3(this);
        this.A02 = c09040o3;
        c09040o3.A0A(attributeSet, R.attr.editTextStyle);
        c09040o3.A06();
        this.A01 = new C09130oC(this);
        this.A03 = new C03520Sn();
    }
}
