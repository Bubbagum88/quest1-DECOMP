package kotlin;

import android.content.Context;
import android.content.res.Resources;
import javax.annotation.Nullable;

/* renamed from: X.2jj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10492jj implements C0Nr<C13602vo> {
    public final Context A00;
    public final C10502jk A01;
    public final C12852ti A02;

    public C10492jj(Context context, @Nullable C25G c25g) {
        AbstractC14202xJ abstractC14202xJ;
        C12362sc c12362sc = C12362sc.A0I;
        C0No.A02(c12362sc, "ImagePipelineFactory was not initialized!");
        this.A00 = context;
        C12852ti A09 = c12362sc.A09();
        this.A02 = A09;
        C10502jk c10502jk = new C10502jk();
        this.A01 = c10502jk;
        Resources resources = context.getResources();
        synchronized (AbstractC14202xJ.class) {
            abstractC14202xJ = AbstractC14202xJ.A00;
            if (abstractC14202xJ == null) {
                abstractC14202xJ = new C13962wq();
                AbstractC14202xJ.A00 = abstractC14202xJ;
            }
        }
        C12362sc.A08(c12362sc);
        C2Wz c2Wz = C2Wz.A01;
        if (c2Wz == null) {
            c2Wz = new C2Wz();
            C2Wz.A01 = c2Wz;
        }
        C2jN<C2UC, C2vF> c2jN = A09.A02;
        C0Nr<Boolean> c0Nr = c25g != null ? c25g.A00 : null;
        c10502jk.A00 = resources;
        c10502jk.A02 = abstractC14202xJ;
        c10502jk.A04 = c2Wz;
        c10502jk.A03 = c2jN;
        c10502jk.A01 = c0Nr;
    }

    @Override // kotlin.C0Nr
    public final /* bridge */ /* synthetic */ C13602vo get() {
        return new C13602vo(this.A00, this.A01, this.A02);
    }
}
