package X;

import com.oculus.quickpromotion.oculus.MetaQuestQuickPromotions;
import com.oculus.quickpromotion.oculus.QPSurface;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0tU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18620tU {
    public final Map<Integer, QPSurface> A00;
    public final /* synthetic */ MetaQuestQuickPromotions A01;

    public C18620tU(MetaQuestQuickPromotions metaQuestQuickPromotions, List<Integer> list) {
        this.A01 = metaQuestQuickPromotions;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        Iterator<Integer> it = list.iterator();
        while (it.hasNext()) {
            int iIntValue = it.next().intValue();
            linkedHashMap.put(Integer.valueOf(iIntValue), new QPSurface(iIntValue));
        }
        this.A00 = linkedHashMap;
    }
}
