package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.res.TypedArray;
import android.net.Uri;
import android.util.AttributeSet;
import androidx.annotation.DrawableRes;
import javax.annotation.Nullable;

/* renamed from: X.2wf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C13852wf extends C13862wg {
    public static C0Nr<? extends AbstractC13592vn> A01;
    public AbstractC13592vn A00;

    public void setActualImageResource(@DrawableRes int i) {
        setImageURI(C1Ge.A0C().scheme("res").path(String.valueOf(i)).build(), (Object) null);
    }

    public AbstractC13592vn getControllerBuilder() {
        return this.A00;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void setImageRequest(C12842th c12842th) {
        AbstractC13592vn abstractC13592vn = this.A00;
        abstractC13592vn.A03 = c12842th;
        abstractC13592vn.A01 = this.A01.A00;
        setController(abstractC13592vn.A00());
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void setImageURI(Uri uri, @Nullable Object obj) {
        REQUEST request;
        AbstractC13592vn abstractC13592vn = this.A00;
        abstractC13592vn.A02 = obj;
        if (uri == null) {
            request = 0;
        } else {
            C12872tk c12872tk = new C12872tk();
            c12872tk.A00 = uri;
            c12872tk.A04 = C1xD.A03;
            request = c12872tk.A00();
        }
        abstractC13592vn.A03 = request;
        abstractC13592vn.A01 = this.A01.A00;
        setController(abstractC13592vn.A00());
    }

    @TargetApi(21)
    public C13852wf(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        A00(context, attributeSet);
    }

    private void A00(Context context, @Nullable AttributeSet attributeSet) {
        int resourceId;
        try {
            C47B.A00();
            if (isInEditMode()) {
                getTopLevelDrawable().setVisible(true, false);
                getTopLevelDrawable().invalidateSelf();
            } else {
                C0No.A02(A01, "SimpleDraweeView was not initialized!");
                this.A00 = A01.get();
            }
            if (attributeSet != null) {
                TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C14272xQ.A01);
                try {
                    if (obtainStyledAttributes.hasValue(1)) {
                        setImageURI(Uri.parse(obtainStyledAttributes.getString(1)), (Object) null);
                    } else if (obtainStyledAttributes.hasValue(0) && (resourceId = obtainStyledAttributes.getResourceId(0, -1)) != -1) {
                        if (isInEditMode()) {
                            setImageResource(resourceId);
                        } else {
                            setActualImageResource(resourceId);
                        }
                    }
                    obtainStyledAttributes.recycle();
                } catch (Throwable th) {
                    obtainStyledAttributes.recycle();
                    throw th;
                }
            }
        } finally {
            C47B.A00();
        }
    }

    @Override // kotlin.C13872wh, android.widget.ImageView
    public void setImageResource(int i) {
        super.setImageResource(i);
    }

    public C13852wf(Context context) {
        super(context);
        A00(context, null);
    }

    @Override // kotlin.C13872wh, android.widget.ImageView
    public void setImageURI(Uri uri) {
        setImageURI(uri, (Object) null);
    }

    public C13852wf(Context context, C2wU c2wU) {
        super(context, c2wU);
        A00(context, null);
    }

    public void setImageURI(@Nullable String str) {
        setImageURI(str, (Object) null);
    }

    public C13852wf(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        A00(context, attributeSet);
    }

    public void setImageURI(@Nullable String str, @Nullable Object obj) {
        Uri uri;
        if (str != null) {
            uri = Uri.parse(str);
        } else {
            uri = null;
        }
        setImageURI(uri, obj);
    }

    public C13852wf(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        A00(context, attributeSet);
    }
}
