package X;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;

@Deprecated
/* renamed from: X.281, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass281 extends AbstractC11980fi {
    public static InterfaceC39391ta<? extends AbstractC438728g> A01;
    public AbstractC438728g A00;

    public AnonymousClass281(Context context) {
        super(context);
        C2DL.A00();
        C2DL.A00();
        Resources resources = context.getResources();
        C2TF c2tf = C2CW.A00;
        C2DL.A00();
        setAspectRatio(0.0f);
        setHierarchy(new C29B(resources, c2tf));
        C2DL.A00();
        try {
            C2DL.A00();
            if (isInEditMode()) {
                Drawable topLevelDrawable = getTopLevelDrawable();
                if (topLevelDrawable != null) {
                    topLevelDrawable.setVisible(true, false);
                    topLevelDrawable.invalidateSelf();
                }
            } else {
                AbstractC28951ad.A02(A01, "SimpleDraweeView was not initialized!");
                this.A00 = A01.get();
            }
        } finally {
            C2DL.A00();
        }
    }

    public AbstractC438728g getControllerBuilder() {
        AbstractC438728g abstractC438728g = this.A00;
        abstractC438728g.getClass();
        return abstractC438728g;
    }

    public void setActualImageResource(int i) {
        Uri uri = AbstractC19160uP.A00;
        Uri uriBuild = new Uri.Builder().scheme("res").path(String.valueOf(i)).build();
        C12060fs.A0L(uriBuild);
        setImageURI(uriBuild, (Object) null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void setImageRequest(C437627t c437627t) {
        AbstractC438728g abstractC438728g = this.A00;
        abstractC438728g.getClass();
        abstractC438728g.A02 = c437627t;
        abstractC438728g.A00 = super.A00.A00;
        setController(abstractC438728g.A00());
    }

    @Override // X.AnonymousClass282, android.widget.ImageView
    public void setImageResource(int i) {
        super.setImageResource(i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public void setImageURI(Uri uri, Object obj) {
        REQUEST requestA01;
        AbstractC438728g abstractC438728g = this.A00;
        abstractC438728g.getClass();
        abstractC438728g.A01 = obj;
        if (uri == null) {
            requestA01 = 0;
        } else {
            C437727u c437727u = new C437727u();
            c437727u.A02 = uri;
            c437727u.A07 = C40341vK.A04;
            requestA01 = c437727u.A01();
        }
        abstractC438728g.A02 = requestA01;
        abstractC438728g.A00 = super.A00.A00;
        setController(abstractC438728g.A00());
    }

    public void setImageURI(String str) {
        setImageURI(str, (Object) null);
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

    @Override // X.AnonymousClass282, android.widget.ImageView
    public void setImageURI(Uri uri) {
        setImageURI(uri, (Object) null);
    }
}
