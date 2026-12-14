package com.facebook.redex;

import X.C06420gb;
import X.C0SA;
import X.C1K5;
import com.oculus.assistant.service.assistantcontextualtips.ContextualTipsCadence;
import java.util.Comparator;
import java.util.Date;
import java.util.Map;

/* loaded from: classes2.dex */
public class IDxComparatorShape11S0100000_1 implements Comparator {
    public Object A00;
    public final int A01;

    public IDxComparatorShape11S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(Object obj, Object obj2) {
        switch (this.A01) {
            case 0:
                return ((C1K5) obj).A04 - ((C1K5) obj2).A04;
            case 1:
                return ((Integer) ((Map.Entry) obj).getValue()).compareTo((Integer) ((Map.Entry) obj2).getValue());
            case 2:
                return C0SA.A05(obj2) - ((Integer) obj).intValue();
            default:
                ContextualTipsCadence contextualTipsCadence = (ContextualTipsCadence) this.A00;
                Date A01 = contextualTipsCadence.A01(((C06420gb) obj).A01);
                Long valueOf = Long.valueOf(A01 != null ? A01.getTime() : 0L);
                Date A012 = contextualTipsCadence.A01(((C06420gb) obj2).A01);
                Long valueOf2 = Long.valueOf(A012 != null ? A012.getTime() : 0L);
                if (valueOf == valueOf2) {
                    return 0;
                }
                if (valueOf == null) {
                    return -1;
                }
                if (valueOf2 == null) {
                    return 1;
                }
                return valueOf.compareTo(valueOf2);
        }
    }
}
