package X;

import android.view.View;
import android.view.ViewParent;
import java.util.Map;
import java.util.function.Function;

/* renamed from: X.2SD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2SD implements Function {
    public final int $t;
    public final Object A00;

    public C2SD(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v1, types: [android.view.View] */
    /* JADX WARN: Type inference failed for: r4v2 */
    /* JADX WARN: Type inference failed for: r4v5 */
    /* JADX WARN: Type inference failed for: r4v6 */
    /* JADX WARN: Type inference failed for: r4v8, types: [android.view.View] */
    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        InterfaceC433725x interfaceC433725x;
        AnonymousClass262<?> delegate;
        ViewParent viewParent;
        switch (this.$t) {
            case 0:
                C1WJ c1wj = (C1WJ) this.A00;
                return c1wj.A0D.A03(c1wj.A04, (String) obj);
            case 1:
                C1WJ c1wj2 = (C1WJ) this.A00;
                return c1wj2.A0D.A04(c1wj2.A04, (String) obj);
            case 2:
                C1WJ c1wj3 = (C1WJ) this.A00;
                return c1wj3.A0D.A01(c1wj3.A04, (String) obj);
            case 3:
                C1WJ c1wj4 = (C1WJ) this.A00;
                return c1wj4.A0D.A02(c1wj4.A04, (String) obj);
            default:
                AnonymousClass262<?> anonymousClass262 = (AnonymousClass262) this.A00;
                C24K c24k = anonymousClass262.A0V;
                String str = c24k.A03;
                if (str == null) {
                    throw AnonymousClass000.A0Y("StereoLayer.attach: layerName cannot be null");
                }
                Map<String, AnonymousClass261> map = AnonymousClass261.A0B;
                AnonymousClass261 anonymousClass261 = map.get(str);
                if (anonymousClass261 == null) {
                    anonymousClass261 = new AnonymousClass261(c24k);
                    map.put(str, anonymousClass261);
                }
                AnonymousClass261 anonymousClass2612 = anonymousClass261;
                ?? r4 = anonymousClass262.A0S;
                if (!C12060fs.areEqual(r4.getRootView(), anonymousClass2612.A05)) {
                    throw AnonymousClass000.A0Y("StereoLayer.attach: Cannot attach to a StereoLayer that uses a different RootView");
                }
                anonymousClass2612.A07.add(anonymousClass262);
                AnonymousClass262<?> anonymousClass2622 = anonymousClass262.A08;
                if (anonymousClass2622 != null) {
                    anonymousClass2622.A0d.remove(anonymousClass262);
                }
                anonymousClass262.A08 = null;
                while (true) {
                    Object parent = (!(r4 instanceof ViewParent) || (viewParent = (ViewParent) r4) == null) ? null : viewParent.getParent();
                    if (parent instanceof View) {
                        r4 = (View) parent;
                        if (r4 == 0 || (r4 instanceof InterfaceC433725x)) {
                        }
                    } else {
                        r4 = 0;
                    }
                }
                if ((r4 instanceof InterfaceC433725x) && (interfaceC433725x = (InterfaceC433725x) r4) != null && (delegate = interfaceC433725x.getDelegate()) != null) {
                    anonymousClass262.A08 = delegate;
                    delegate.A0d.add(anonymousClass262);
                }
                return anonymousClass2612;
        }
    }
}
