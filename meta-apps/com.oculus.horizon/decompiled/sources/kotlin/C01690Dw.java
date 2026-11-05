package kotlin;

import androidx.annotation.CallSuper;
import androidx.annotation.NonNull;
import androidx.fragment.app.Fragment;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Dw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01690Dw {

    @NonNull
    public EnumC01680Dv A00;

    @NonNull
    public Integer A01;

    @NonNull
    public final Fragment A04;

    @NonNull
    public final List<Runnable> A06 = AnonymousClass000.A0j();

    @NonNull
    public final HashSet<C07X> A05 = AnonymousClass001.A03();
    public boolean A02 = false;
    public boolean A03 = false;

    public abstract void A02();

    @CallSuper
    public void A00() {
        if (this.A03) {
            return;
        }
        this.A03 = true;
        Iterator<Runnable> it = this.A06.iterator();
        while (it.hasNext()) {
            it.next().run();
        }
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:31:0x004d
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public final void A01() throws java.lang.Throwable {
        /*
            r5 = this;
            boolean r0 = r5.A02
            if (r0 != 0) goto L12
            r4 = 1
            r5.A02 = r4
            java.util.HashSet<X.07X> r1 = r5.A05
            boolean r0 = r1.isEmpty()
            if (r0 == 0) goto L13
            r5.A00()
        L12:
            return
        L13:
            java.util.ArrayList r0 = new java.util.ArrayList
            r0.<init>(r1)
            java.util.Iterator r3 = r0.iterator()
        L1c:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L12
            java.lang.Object r2 = r3.next()
            X.07X r2 = (kotlin.C07X) r2
            monitor-enter(r2)
            boolean r0 = r2.A02     // Catch: java.lang.Throwable -> L53
            if (r0 == 0) goto L2f
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L53
            goto L1c
        L2f:
            r2.A02 = r4     // Catch: java.lang.Throwable -> L53
            r2.A01 = r4     // Catch: java.lang.Throwable -> L53
            X.07W r0 = r2.A00     // Catch: java.lang.Throwable -> L53
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L53
            r1 = 0
            if (r0 == 0) goto L3c
            r0.A55()     // Catch: java.lang.Throwable -> L44
        L3c:
            monitor-enter(r2)
            r2.A01 = r1     // Catch: java.lang.Throwable -> L50
            r2.notifyAll()     // Catch: java.lang.Throwable -> L50
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L50
            goto L1c
        L44:
            r0 = move-exception
            monitor-enter(r2)
            r2.A01 = r1     // Catch: java.lang.Throwable -> L4d
            r2.notifyAll()     // Catch: java.lang.Throwable -> L4d
        L4b:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L4d
            goto L4f
        L4d:
            r0 = move-exception
            goto L4b
        L4f:
            throw r0
        L50:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L50
            throw r0
        L53:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L53
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01690Dw.A01():void");
    }

    public final void A03(@NonNull EnumC01680Dv enumC01680Dv, @NonNull Integer num) {
        Integer num2;
        int[] iArr = C01660Dt.A00;
        int iIntValue = num.intValue();
        int i = iArr[iIntValue];
        if (iIntValue != 1) {
            if (i != 2) {
                if (i != 3 || this.A00 == EnumC01680Dv.REMOVED) {
                    return;
                }
                this.A00 = enumC01680Dv;
                return;
            }
            this.A00 = EnumC01680Dv.REMOVED;
            num2 = AnonymousClass004.A07;
        } else {
            if (this.A00 != EnumC01680Dv.REMOVED) {
                return;
            }
            this.A00 = EnumC01680Dv.VISIBLE;
            num2 = AnonymousClass004.A01;
        }
        this.A01 = num2;
    }

    @NonNull
    public final String toString() {
        String str;
        StringBuilder sbA0f = AnonymousClass000.A0f("Operation ");
        AnonymousClass000.A15(this, "{", sbA0f);
        sbA0f.append("} ");
        sbA0f.append("{");
        sbA0f.append("mFinalState = ");
        sbA0f.append(this.A00);
        sbA0f.append("} ");
        sbA0f.append("{");
        sbA0f.append("mLifecycleImpact = ");
        switch (this.A01.intValue()) {
            case 0:
                str = JoinableVideoChatsVisibilityMode.NONE;
                break;
            case 1:
                str = "ADDING";
                break;
            default:
                str = "REMOVING";
                break;
        }
        AnonymousClass002.A00(str, "} ", "{", sbA0f);
        sbA0f.append("mFragment = ");
        sbA0f.append(this.A04);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public C01690Dw(@NonNull C07X c07x, @NonNull Fragment fragment, @NonNull EnumC01680Dv enumC01680Dv, @NonNull Integer num) {
        this.A00 = enumC01680Dv;
        this.A01 = num;
        this.A04 = fragment;
        c07x.A00(new C07W() { // from class: X.0eR
            @Override // kotlin.C07W
            public final void A55() throws Throwable {
                this.A00.A01();
            }
        });
    }
}
