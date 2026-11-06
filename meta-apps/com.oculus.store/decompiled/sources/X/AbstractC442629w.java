package X;

import android.content.res.Resources;
import android.graphics.PointF;

/* renamed from: X.29w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC442629w {
    /* JADX WARN: Incorrect types in method signature: (LX/2Au;Landroid/content/res/Resources;LX/29H;LX/1vl;LX/2O3<-Landroid/content/res/Resources;-LX/1vl;-LX/29H;+LX/2BZ;>;)V */
    public static final void A00(Resources resources, C44492Au c44492Au, C29H c29h, InterfaceC40611vl interfaceC40611vl, C2O3 c2o3) {
        C12060fs.A0P(c44492Au, 0);
        C12060fs.A0P(interfaceC40611vl, 3);
        C12060fs.A0P(c2o3, 4);
        C2BZ c2bz = (C2BZ) c2o3.ABG(resources, interfaceC40611vl, c29h);
        C2TF c2tf = c29h.A0D;
        PointF pointF = c29h.A06;
        C12060fs.A0P(c2tf, 0);
        C44492Au.A00(c29h.A05, c44492Au.A02, c44492Au, new C2CO(pointF, c2tf), c2bz);
    }
}
