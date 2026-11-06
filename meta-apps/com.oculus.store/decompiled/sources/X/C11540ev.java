package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.List;

/* renamed from: X.0ev, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11540ev {
    public final String A00;
    public final String A01;
    public final String A02;
    public final List<String> A03;
    public final List<String> A04;

    public C11540ev(String str, String str2, String str3, List<String> list, List<String> list2) {
        C12060fs.A0W(str, str2, str3);
        this.A02 = str;
        this.A00 = str2;
        this.A01 = str3;
        this.A03 = list;
        this.A04 = list2;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C11540ev)) {
            return false;
        }
        C11540ev c11540ev = (C11540ev) obj;
        if (this.A02.equals(c11540ev.A02) && this.A00.equals(c11540ev.A00) && this.A01.equals(c11540ev.A01) && C12060fs.areEqual(this.A03, c11540ev.A03)) {
            return C12060fs.areEqual(this.A04, c11540ev.A04);
        }
        return false;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A04, AnonymousClass001.A0C(this.A03, AnonymousClass001.A0E(this.A01, AnonymousClass001.A0E(this.A00, AnonymousClass000.A07(this.A02)))));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("\n            |ForeignKey {\n            |   referenceTable = '");
        sbA0o.append(this.A02);
        sbA0o.append("',\n            |   onDelete = '");
        sbA0o.append(this.A00);
        sbA0o.append("',\n            |   onUpdate = '");
        sbA0o.append(this.A01);
        sbA0o.append("',\n            |   columnNames = {");
        AbstractC10410d4.A0i(AbstractC11410ei.A0D(AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", AbstractC11420ej.A0E(this.A03), null)), AbstractC11410ei.A0D("},"), sbA0o);
        sbA0o.append("\n            |   referenceColumnNames = {");
        AbstractC10410d4.A0i(AbstractC11410ei.A0D(AbstractC11420ej.A0A(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "", "", AbstractC11420ej.A0E(this.A04), null)), AbstractC11410ei.A0D(" }"), sbA0o);
        return AbstractC11410ei.A0D(AbstractC11410ei.A0E(AnonymousClass000.A0i("\n            |}\n        ", sbA0o)));
    }
}
