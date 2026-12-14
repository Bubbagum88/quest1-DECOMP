package kotlin;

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
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import com.oculus.socialplatform.R;

/* renamed from: X.47U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C47U extends EditText implements C0AC {
    public final C47Z A00;
    public final C48E A01;
    public final C47S A02;
    public final C06460vs A03;

    @Override // android.widget.EditText, android.widget.TextView
    public final boolean onTextContextMenuItem(int i) {
        ClipData primaryClip;
        if ((i != 16908322 && i != 16908337) || C00890Ai.A07(this) == null) {
            return super.onTextContextMenuItem(i);
        }
        ClipboardManager clipboardManager = (ClipboardManager) getContext().getSystemService("clipboard");
        if (clipboardManager == null || (primaryClip = clipboardManager.getPrimaryClip()) == null || primaryClip.getItemCount() <= 0) {
            return true;
        }
        C09Z c09z = new C09Z(primaryClip, 1);
        int i2 = i != 16908322 ? 1 : 0;
        C09a c09a = c09z.A00;
        c09a.A8g(i2);
        C00890Ai.A01(this, c09a.A1R());
        return true;
    }

    @Override // kotlin.C0AC
    @Nullable
    public final C09e A6p(@NonNull C09e c09e) {
        return this.A03.A6o(this, c09e);
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ColorStateList getSupportBackgroundTintList() {
        C47Z c47z = this.A00;
        if (c47z != null) {
            return C47Z.A00(c47z);
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C47Z c47z = this.A00;
        if (c47z != null) {
            return C47Z.A01(c47z);
        }
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintList(@Nullable ColorStateList colorStateList) {
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A05(colorStateList);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintMode(@Nullable PorterDuff.Mode mode) {
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A06(mode);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C47U(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.editTextStyle);
        context.getResources();
        context.getResources();
        C47J.A03(getContext(), this);
        C47Z c47z = new C47Z(this);
        this.A00 = c47z;
        c47z.A07(attributeSet, R.attr.editTextStyle);
        C47S c47s = new C47S(this);
        this.A02 = c47s;
        c47s.A0A(attributeSet, R.attr.editTextStyle);
        c47s.A06();
        this.A01 = new C48E(this);
        this.A03 = new C06460vs();
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A02();
        }
        C47S c47s = this.A02;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.EditText, android.widget.TextView
    @Nullable
    public Editable getText() {
        return super.getText();
    }

    @Override // android.widget.TextView
    @NonNull
    @RequiresApi(api = 26)
    public TextClassifier getTextClassifier() {
        return super.getTextClassifier();
    }

    @Override // android.widget.TextView, android.view.View
    @Nullable
    public final InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        final InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C47S.A04(editorInfo, onCreateInputConnection, this);
        C165947q.A00(this, editorInfo, onCreateInputConnection);
        String[] A07 = C00890Ai.A07(this);
        if (onCreateInputConnection == null || A07 == null) {
            return onCreateInputConnection;
        }
        editorInfo.contentMimeTypes = A07;
        final InterfaceC01140Bk interfaceC01140Bk = new InterfaceC01140Bk() { // from class: X.47f
            @Override // kotlin.InterfaceC01140Bk
            public final boolean A5x(Bundle bundle, C01160Bn c01160Bn, int i) {
                if ((i & 1) != 0) {
                    try {
                        InterfaceC01150Bm interfaceC01150Bm = c01160Bn.A00;
                        interfaceC01150Bm.A82();
                        InputContentInfo inputContentInfo = (InputContentInfo) interfaceC01150Bm.A3Z();
                        bundle = bundle == null ? AnonymousClass002.A00() : new Bundle(bundle);
                        bundle.putParcelable("androidx.core.view.extra.INPUT_CONTENT_INFO", inputContentInfo);
                    } catch (Exception e) {
                        Log.w("ReceiveContent", "Can't insert content from IME; requestPermission() failed", e);
                        return false;
                    }
                }
                InterfaceC01150Bm interfaceC01150Bm2 = c01160Bn.A00;
                C09Z c09z = new C09Z(new ClipData(interfaceC01150Bm2.A3E(), new ClipData.Item(interfaceC01150Bm2.A34())), 2);
                Uri A3e = interfaceC01150Bm2.A3e();
                C09a c09a = c09z.A00;
                c09a.A8m(A3e);
                c09a.setExtras(bundle);
                return C00890Ai.A01(this, c09a.A1R()) == null;
            }
        };
        return new InputConnectionWrapper(onCreateInputConnection) { // from class: X.0Bi
            @Override // android.view.inputmethod.InputConnectionWrapper, android.view.inputmethod.InputConnection
            public final boolean commitContent(final InputContentInfo inputContentInfo, int i, Bundle bundle) {
                if (interfaceC01140Bk.A5x(bundle, inputContentInfo != null ? new C01160Bn(new InterfaceC01150Bm(inputContentInfo) { // from class: X.0vw

                    @NonNull
                    public final InputContentInfo A00;

                    @Override // kotlin.InterfaceC01150Bm
                    @NonNull
                    public final Uri A34() {
                        return this.A00.getContentUri();
                    }

                    @Override // kotlin.InterfaceC01150Bm
                    @NonNull
                    public final ClipDescription A3E() {
                        return this.A00.getDescription();
                    }

                    @Override // kotlin.InterfaceC01150Bm
                    @Nullable
                    public final Uri A3e() {
                        return this.A00.getLinkUri();
                    }

                    @Override // kotlin.InterfaceC01150Bm
                    public final void A82() {
                        this.A00.requestPermission();
                    }

                    {
                        this.A00 = (InputContentInfo) inputContentInfo;
                    }

                    @Override // kotlin.InterfaceC01150Bm
                    @NonNull
                    public final Object A3Z() {
                        return this.A00;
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
        if (dragEvent.getLocalState() == null && C00890Ai.A07(this) != null) {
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
                                C00890Ai.A01(this, new C09Z(dragEvent.getClipData(), 3).A00.A1R());
                                return true;
                            }
                            activity.requestDragAndDropPermissions(dragEvent);
                            int offsetForPosition = getOffsetForPosition(dragEvent.getX(), dragEvent.getY());
                            beginBatchEdit();
                            try {
                                Selection.setSelection((Spannable) getText(), offsetForPosition);
                                C00890Ai.A01(this, new C09Z(dragEvent.getClipData(), 3).A00.A1R());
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
    public void setBackgroundDrawable(@Nullable Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(@DrawableRes int i) {
        super.setBackgroundResource(i);
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A04(i);
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C47S c47s = this.A02;
        if (c47s != null) {
            c47s.A07(context, i);
        }
    }

    @Override // android.widget.TextView
    @RequiresApi(api = 26)
    public void setTextClassifier(@Nullable TextClassifier textClassifier) {
        super.setTextClassifier(textClassifier);
    }
}
