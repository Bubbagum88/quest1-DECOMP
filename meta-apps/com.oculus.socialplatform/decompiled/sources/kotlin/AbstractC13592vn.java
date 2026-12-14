package kotlin;

import android.content.Context;
import com.facebook.drawee.controller.AbstractDraweeControllerBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.provider.OculusContent;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.drawee.interfaces.SimpleDraweeControllerBuilder] */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2vn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13592vn<BUILDER extends AbstractDraweeControllerBuilder<BUILDER, REQUEST, IMAGE, INFO>, REQUEST, IMAGE, INFO> {
    public static final NullPointerException A05 = AnonymousClass001.A0O("No image request was specified!");
    public static final AtomicLong A06 = new AtomicLong();
    public final Context A04;

    @Nullable
    public Object A02 = null;

    @Nullable
    public REQUEST A03 = null;

    @Nullable
    public InterfaceC14062x2<? super INFO> A00 = null;

    @Nullable
    public InterfaceC14302xT A01 = null;

    public AbstractC13592vn(Context context) {
        this.A04 = context;
    }

    public final C2wB A00() {
        final C13722w4 c13722w4;
        C0Nr<InterfaceC13572vl<IMAGE>> c0Nr;
        C47B.A00();
        final C13602vo c13602vo = (C13602vo) this;
        C47B.A00();
        try {
            InterfaceC14302xT interfaceC14302xT = ((AbstractC13592vn) c13602vo).A01;
            final String valueOf = String.valueOf(A06.getAndIncrement());
            if (interfaceC14302xT instanceof C13722w4) {
                c13722w4 = (C13722w4) interfaceC14302xT;
            } else {
                C10502jk c10502jk = c13602vo.A00;
                c13722w4 = new C13722w4(c10502jk.A00, c10502jk.A02, c10502jk.A03, c10502jk.A04);
                C0Nr<Boolean> c0Nr2 = c10502jk.A01;
                if (c0Nr2 != null) {
                    c13722w4.A05 = AnonymousClass001.A1Y(c0Nr2.get());
                }
            }
            final REQUEST request = c13602vo.A03;
            if (request != null) {
                final Object obj = c13602vo.A02;
                c0Nr = new C0Nr<InterfaceC13572vl<IMAGE>>() { // from class: X.2vm
                    @Override // kotlin.C0Nr
                    public final /* bridge */ /* synthetic */ Object get() {
                        C13292uk c13292uk;
                        AbstractC13592vn abstractC13592vn = AbstractC13592vn.this;
                        InterfaceC14302xT interfaceC14302xT2 = c13722w4;
                        String str = valueOf;
                        Object obj2 = request;
                        Object obj3 = obj;
                        C12842th c12842th = (C12842th) obj2;
                        C12852ti c12852ti = ((C13602vo) abstractC13592vn).A01;
                        EnumC13352uq enumC13352uq = EnumC13352uq.FULL_FETCH;
                        if (interfaceC14302xT2 instanceof C13722w4) {
                            C13722w4 c13722w42 = (C13722w4) interfaceC14302xT2;
                            synchronized (c13722w42) {
                                C2vU c2vU = c13722w42.A03;
                                c13292uk = c2vU != null ? new C13292uk(c2vU, ((C2wB) c13722w42).A07) : null;
                            }
                        } else {
                            c13292uk = null;
                        }
                        return c12852ti.A00(c13292uk, enumC13352uq, c12842th, obj3, str);
                    }

                    public final String toString() {
                        C0Nm A00 = C0Nn.A00(this);
                        C0Nm.A00(A00, request.toString(), OculusContent.Platform.REQUEST_NAME_PARAM);
                        return A00.toString();
                    }
                };
            } else {
                final NullPointerException nullPointerException = A05;
                c0Nr = (C0Nr<InterfaceC13572vl<IMAGE>>) new C0Nr<InterfaceC13572vl<T>>() { // from class: X.2v5
                    @Override // kotlin.C0Nr
                    public final /* bridge */ /* synthetic */ Object get() {
                        Throwable th = nullPointerException;
                        C13272ui c13272ui = new C13272ui();
                        c13272ui.A03(th, null);
                        return c13272ui;
                    }
                };
            }
            C12842th c12842th = (C12842th) request;
            C13332uo c13332uo = c13602vo.A01.A01;
            C2UC A00 = (c13332uo == null || c12842th == null) ? null : c13332uo.A00(c12842th, c13602vo.A02);
            Object obj2 = c13602vo.A02;
            C47B.A00();
            C13722w4 c13722w42 = c13722w4;
            C2wB.A07(c13722w4, obj2, valueOf);
            c13722w4.A0B = false;
            c13722w4.A01 = c0Nr;
            C13722w4.A01(c13722w4, null);
            c13722w4.A00 = A00;
            synchronized (c13722w42) {
                try {
                    c13722w4.A03 = null;
                } catch (Throwable th) {
                    throw th;
                }
            }
            C13722w4.A01(c13722w4, null);
            c13722w4.A0B(null);
            C47B.A00();
            synchronized (c13722w4) {
                try {
                    c13722w4.A04 = (C12842th) c13602vo.A03;
                } catch (Throwable th2) {
                    throw th2;
                }
            }
            C47B.A00();
            InterfaceC14062x2<? super INFO> interfaceC14062x2 = this.A00;
            if (interfaceC14062x2 != null) {
                c13722w4.A0A(interfaceC14062x2);
            }
            return c13722w4;
        } finally {
            C47B.A00();
        }
    }
}
