package X;

import android.content.pm.ComponentInfo;
import android.content.pm.PackageItemInfo;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.0pR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16810pR implements Comparator<ComponentInfo> {
    public static final Set<String> A00 = AnonymousClass002.A0y(new String[]{"com.facebook.lite", "com.facebook.liteqa", "com.instagram.lite"});

    public static int A00(String str) {
        C12060fs.A0P(str, 0);
        List<String> list = AbstractC16820pS.A00;
        if ((list instanceof Collection) && list.isEmpty()) {
            return 2;
        }
        Iterator<String> it = list.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            if (str.equals(strA0k) || str.startsWith(AbstractC10410d4.A0G(strA0k, "."))) {
                return A00.contains(str) ? 1 : 0;
            }
        }
        return 2;
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(ComponentInfo componentInfo, ComponentInfo componentInfo2) {
        ComponentInfo componentInfo3 = componentInfo;
        ComponentInfo componentInfo4 = componentInfo2;
        int iCompareTo = Integer.valueOf(A00(((PackageItemInfo) componentInfo3).packageName)).compareTo(Integer.valueOf(A00(((PackageItemInfo) componentInfo4).packageName)));
        return iCompareTo == 0 ? ((PackageItemInfo) componentInfo3).packageName.compareTo(((PackageItemInfo) componentInfo4).packageName) : iCompareTo;
    }
}
