package X;

import android.content.Context;
import android.graphics.Outline;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.os.Build;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.2Fd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Fd extends LayerDrawable {
    public C45642Hd A00;
    public C2GV A01;
    public final Context A02;
    public final Drawable A03;
    public final Drawable A04;
    public final C45452Fh A05;
    public final C45402Fb A06;
    public final C2FZ A07;
    public final C45462Fi A08;
    public final List<Drawable> A09;
    public final List<Drawable> A0A;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroid/graphics/drawable/Drawable;Ljava/util/List<+Landroid/graphics/drawable/Drawable;>;LX/2Fh;LX/2Fb;LX/2FZ;Landroid/graphics/drawable/Drawable;Ljava/util/List<+Landroid/graphics/drawable/Drawable;>;LX/2Fi;LX/2Hd;LX/2GV;)V */
    public C2Fd(Context context, Drawable drawable, Drawable drawable2, C45452Fh c45452Fh, C45402Fb c45402Fb, C2FZ c2fz, C45462Fi c45462Fi, C45642Hd c45642Hd, C2GV c2gv, List list, List list2) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(list, 2);
        C12060fs.A0P(list2, 7);
        Drawable drawable3 = drawable2;
        ArrayList arrayList = new ArrayList();
        if (drawable != null) {
            arrayList.add(drawable);
        }
        arrayList.addAll(new C12520h0(list));
        if (c45452Fh != null) {
            arrayList.add(c45452Fh);
        }
        if (c45402Fb != null) {
            arrayList.add(c45402Fb);
        }
        if (c2fz != null) {
            arrayList.add(c2fz);
        }
        if (drawable2 != null) {
            arrayList.add(C1FG.A00.fixBorderlessRippleAndroid() ? new C2ON(drawable2) : drawable3);
        }
        arrayList.addAll(new C12520h0(list2));
        if (c45462Fi != null) {
            arrayList.add(c45462Fi);
        }
        super((Drawable[]) arrayList.toArray(new Drawable[0]));
        this.A02 = context;
        this.A04 = drawable;
        this.A0A = list;
        this.A05 = c45452Fh;
        this.A06 = c45402Fb;
        this.A07 = c2fz;
        this.A03 = drawable2;
        this.A09 = list2;
        this.A08 = c45462Fi;
        this.A00 = c45642Hd;
        this.A01 = c2gv;
        setPaddingMode(1);
    }

    @Override // android.graphics.drawable.LayerDrawable, android.graphics.drawable.Drawable
    public final void getOutline(Outline outline) {
        C12060fs.A0P(outline, 0);
        C2GV c2gv = this.A01;
        if (c2gv == null || !c2gv.A02()) {
            outline.setRect(getBounds());
            return;
        }
        int layoutDirection = getLayoutDirection();
        Context context = this.A02;
        C2IX c2ixA00 = c2gv.A00(context, getBounds().width(), getBounds().height(), layoutDirection);
        C45642Hd c45642Hd = this.A00;
        RectF rectFA00 = c45642Hd != null ? c45642Hd.A00(context, getLayoutDirection()) : null;
        C46022Iz c46022Iz = c2ixA00.A02;
        float fA01 = AbstractC46112Ji.A01(c46022Iz.A00 + (rectFA00 != null ? rectFA00.left : 0.0f));
        float fA012 = AbstractC46112Ji.A01(c46022Iz.A01 + (rectFA00 != null ? rectFA00.top : 0.0f));
        C46022Iz c46022Iz2 = c2ixA00.A03;
        float fA013 = AbstractC46112Ji.A01(c46022Iz2.A00 + (rectFA00 != null ? rectFA00.right : 0.0f));
        float fA014 = AbstractC46112Ji.A01(c46022Iz2.A01 + (rectFA00 != null ? rectFA00.top : 0.0f));
        C46022Iz c46022Iz3 = c2ixA00.A01;
        float fA015 = AbstractC46112Ji.A01(c46022Iz3.A00 + (rectFA00 != null ? rectFA00.right : 0.0f));
        float fA016 = AbstractC46112Ji.A01(c46022Iz3.A01 + (rectFA00 != null ? rectFA00.bottom : 0.0f));
        C46022Iz c46022Iz4 = c2ixA00.A00;
        float[] fArr = {fA01, fA012, fA013, fA014, fA015, fA016, AbstractC46112Ji.A01(c46022Iz4.A00 + (rectFA00 != null ? rectFA00.left : 0.0f)), AbstractC46112Ji.A01(c46022Iz4.A01 + (rectFA00 != null ? rectFA00.bottom : 0.0f))};
        int i = 0;
        while (fArr[i] == fArr[0]) {
            i++;
            if (i >= 8) {
                outline.setRoundRect(getBounds(), Math.min(fArr[0], Math.min(getBounds().width(), getBounds().height()) / 2.0f));
                return;
            }
        }
        Path path = new Path();
        path.addRoundRect(new RectF(getBounds()), fArr, Path.Direction.CW);
        if (Build.VERSION.SDK_INT >= 30) {
            outline.setPath(path);
        } else {
            outline.setConvexPath(path);
        }
    }
}
