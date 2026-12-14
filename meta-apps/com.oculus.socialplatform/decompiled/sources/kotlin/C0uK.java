package kotlin;

import androidx.annotation.NonNull;
import java.io.File;
import java.util.List;

/* renamed from: X.0uK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0uK implements InterfaceC01950Iu, InterfaceC01780Ib<Object> {
    public int A00;
    public List<InterfaceC02120Jt<File, ?>> A01;
    public int A02 = -1;
    public C0IV A03;
    public File A04;
    public final InterfaceC01940It A05;
    public final C01960Iv<?> A06;
    public final List<C0IV> A07;
    public volatile C02110Js<?> A08;

    @Override // kotlin.InterfaceC01780Ib
    public final void A68(Object obj) {
        this.A05.A67(C0IL.DATA_DISK_CACHE, this.A03, this.A03, this.A08.A01, obj);
    }

    @Override // kotlin.InterfaceC01780Ib
    public final void A6K(@NonNull Exception exc) {
        this.A05.A66(C0IL.DATA_DISK_CACHE, this.A03, this.A08.A01, exc);
    }

    @Override // kotlin.InterfaceC01950Iu
    public final boolean A9J() {
        while (true) {
            List<InterfaceC02120Jt<File, ?>> list = this.A01;
            if (list != null && this.A00 < list.size()) {
                this.A08 = null;
                while (this.A00 < this.A01.size()) {
                    List<InterfaceC02120Jt<File, ?>> list2 = this.A01;
                    int i = this.A00;
                    this.A00 = i + 1;
                    InterfaceC02120Jt<File, ?> interfaceC02120Jt = list2.get(i);
                    File file = this.A04;
                    C01960Iv<?> c01960Iv = this.A06;
                    this.A08 = interfaceC02120Jt.A1X(c01960Iv.A05, file, c01960Iv.A01, c01960Iv.A00);
                    if (this.A08 != null && c01960Iv.A01(this.A08.A01.A37()) != null) {
                        this.A08.A01.A5V(c01960Iv.A03, this);
                        return true;
                    }
                }
                return false;
            }
            int i2 = this.A02 + 1;
            this.A02 = i2;
            List<C0IV> list3 = this.A07;
            if (i2 >= list3.size()) {
                return false;
            }
            C0IV c0iv = list3.get(this.A02);
            C01960Iv<?> c01960Iv2 = this.A06;
            File A2o = c01960Iv2.A07.A00().A2o(new C0uJ(c0iv, c01960Iv2.A04));
            this.A04 = A2o;
            if (A2o != null) {
                this.A03 = c0iv;
                this.A01 = c01960Iv2.A02.A02.A01(A2o);
                this.A00 = 0;
            }
        }
    }

    @Override // kotlin.InterfaceC01950Iu
    public final void cancel() {
        C02110Js<?> c02110Js = this.A08;
        if (c02110Js != null) {
            c02110Js.A01.cancel();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0IV;>;LX/0Iv<*>;LX/0It;)V */
    public C0uK(InterfaceC01940It interfaceC01940It, C01960Iv c01960Iv, List list) {
        this.A07 = list;
        this.A06 = c01960Iv;
        this.A05 = interfaceC01940It;
    }
}
