package X;

import com.facebook.react.fabric.FabricUIManager;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1sa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38921sa implements InterfaceC38991sm {

    @Deprecated
    public static final C015306t A03 = new C015306t();

    @Deprecated
    public static final C015306t A05 = new C015306t();

    @Deprecated
    public static final C015306t A04 = new C015306t();

    @Deprecated
    public static final C015306t A06 = new C015306t();

    @Deprecated
    public static final C015306t A02 = new C015306t();
    public final Map<Integer, C38931sb> A01 = AnonymousClass000.A0y();
    public final List<InterfaceC427323e> A00 = AnonymousClass000.A0t();

    @Override // X.InterfaceC38991sm
    public final void ACL(EnumC38891sU enumC38891sU, int i, long j) {
        if (enumC38891sU == EnumC38891sU.A0d || enumC38891sU == EnumC38891sU.A0c || enumC38891sU == EnumC38891sU.A0h || enumC38891sU == EnumC38891sU.A0g || enumC38891sU == EnumC38891sU.A0f || enumC38891sU == EnumC38891sU.A0e || enumC38891sU == EnumC38891sU.A0k || enumC38891sU == EnumC38891sU.A0j || enumC38891sU == EnumC38891sU.A0b || enumC38891sU == EnumC38891sU.A0a || enumC38891sU == EnumC38891sU.A0m || enumC38891sU == EnumC38891sU.A0l || enumC38891sU == EnumC38891sU.A0i) {
            Map<Integer, C38931sb> map = this.A01;
            Integer numValueOf = Integer.valueOf(i);
            C38931sb c38931sb = map.get(numValueOf);
            if (c38931sb == null) {
                c38931sb = new C38931sb(i);
                map.put(numValueOf, c38931sb);
            }
            c38931sb.A00.put(enumC38891sU, new C39001sr(j));
            if ((enumC38891sU == EnumC38891sU.A0a || enumC38891sU == EnumC38891sU.A0l) && j > 0) {
                Iterator<InterfaceC427323e> it = this.A00.iterator();
                while (it.hasNext()) {
                    it.next();
                    FabricUIManager.lambda$static$0(c38931sb);
                }
                map.remove(numValueOf);
            }
        }
    }
}
