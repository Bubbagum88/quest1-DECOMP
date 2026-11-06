package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.List;

/* renamed from: X.0eu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11530eu {
    public List<String> A00;
    public final String A01;
    public final List<String> A02;
    public final boolean A03;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ZLjava/util/List<Ljava/lang/String;>;Ljava/util/List<Ljava/lang/String;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0, types: [java.lang.Object, java.util.List, java.util.List<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r6v1, types: [java.util.List<java.lang.String>] */
    /* JADX WARN: Type inference failed for: r6v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public C11530eu(String str, List list, List list2, boolean z) {
        C12060fs.A0U(str, list);
        C12060fs.A0P(list2, 3);
        this.A01 = str;
        this.A03 = z;
        this.A02 = list;
        this.A00 = list2;
        if (list2.isEmpty()) {
            int size = list.size();
            list2 = AnonymousClass000.A0u(size);
            for (int i = 0; i < size; i++) {
                list2.add("ASC");
            }
        }
        this.A00 = list2;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C11530eu)) {
            return false;
        }
        C11530eu c11530eu = (C11530eu) obj;
        if (this.A03 != c11530eu.A03 || !this.A02.equals(c11530eu.A02) || !this.A00.equals(c11530eu.A00)) {
            return false;
        }
        String str = this.A01;
        return str.startsWith("index_") ? c11530eu.A01.startsWith("index_") : str.equals(c11530eu.A01);
    }

    public final int hashCode() {
        String str = this.A01;
        return AnonymousClass000.A06(this.A00, AnonymousClass001.A0C(this.A02, (((str.startsWith("index_") ? -1184239155 : str.hashCode()) * 31) + (this.A03 ? 1 : 0)) * 31));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("\n            |Index {\n            |   name = '");
        sbA0o.append(this.A01);
        sbA0o.append("',\n            |   unique = '");
        sbA0o.append(this.A03);
        sbA0o.append("',\n            |   columns = {");
        AbstractC10410d4.A0i(AbstractC11410ei.A0D(AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", this.A02, null)), AbstractC11410ei.A0D("},"), sbA0o);
        sbA0o.append("\n            |   orders = {");
        AbstractC10410d4.A0i(AbstractC11410ei.A0D(AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", this.A00, null)), AbstractC11410ei.A0D(" }"), sbA0o);
        return AbstractC11410ei.A0D(AbstractC11410ei.A0E(AnonymousClass000.A0i("\n            |}\n        ", sbA0o)));
    }
}
