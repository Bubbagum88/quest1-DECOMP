package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.net.Uri;
import android.util.AttributeSet;

/* renamed from: X.0pW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09800pW extends C08800nb {
    public static C0GA A01;
    public AbstractC11020ri A00;

    public void setActualImageResource(int i) {
        setImageURI(C06920gn.A0F(new Uri.Builder().scheme("res"), String.valueOf(i)), (Object) null);
    }

    @Override // X.C08880nk, android.widget.ImageView
    public void setImageURI(Uri uri) {
        setImageURI(uri, (Object) null);
    }

    public void setImageRequest(C143512l c143512l) {
        AbstractC11020ri abstractC11020ri = this.A00;
        abstractC11020ri.A03 = c143512l;
        abstractC11020ri.A01 = this.A01.A00;
        setController(abstractC11020ri.A00());
    }

    public C09800pW(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        A00(context, attributeSet);
    }

    private void A00(Context context, AttributeSet attributeSet) {
        int resourceId;
        try {
            AnonymousClass148.A00();
            if (isInEditMode()) {
                this.A01.A03().setVisible(true, false);
                this.A01.A03().invalidateSelf();
            } else {
                C0G7.A02(A01, "SimpleDraweeView was not initialized!");
                this.A00 = (AbstractC11020ri) A01.get();
            }
            if (attributeSet != null) {
                TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C08850nh.A01);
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
            AnonymousClass148.A00();
        }
    }

    public AbstractC11020ri getControllerBuilder() {
        return this.A00;
    }

    @Override // X.C08880nk, android.widget.ImageView
    public void setImageResource(int i) {
        super.setImageResource(i);
    }

    public C09800pW(Context context, C08760nX c08760nX) {
        super(context, c08760nX);
        A00(context, null);
    }

    public void setImageURI(Uri uri, Object obj) {
        C143512l A012;
        AbstractC11020ri abstractC11020ri = this.A00;
        abstractC11020ri.A02 = obj;
        if (uri == null) {
            A012 = null;
        } else {
            C143712n c143712n = new C143712n();
            c143712n.A00 = uri;
            c143712n.A04 = C10860rS.A03;
            A012 = c143712n.A01();
        }
        abstractC11020ri.A03 = A012;
        abstractC11020ri.A01 = this.A01.A00;
        setController(abstractC11020ri.A00());
    }

    public C09800pW(Context context) {
        super(context);
        A00(context, null);
    }

    public void setImageURI(String str) {
        setImageURI(str, (Object) null);
    }

    public C09800pW(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        A00(context, attributeSet);
    }

    public void setImageURI(String str, Object obj) {
        Uri uri;
        if (str != null) {
            uri = Uri.parse(str);
        } else {
            uri = null;
        }
        setImageURI(uri, obj);
    }

    public C09800pW(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        A00(context, attributeSet);
    }
}
