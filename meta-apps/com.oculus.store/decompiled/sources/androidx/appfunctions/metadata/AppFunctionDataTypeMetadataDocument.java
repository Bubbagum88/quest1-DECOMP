package androidx.appfunctions.metadata;

import X.AbstractC03250Dx;
import X.AbstractC10410d4;
import X.AbstractC11420ej;
import X.AbstractC26911Qj;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import X.C1QZ;
import X.C1Qk;
import X.C26821Qa;
import X.C26831Qb;
import X.C26841Qc;
import X.C26871Qf;
import X.C26881Qg;
import X.C26891Qh;
import X.C26901Qi;
import X.C26921Ql;
import X.C26931Qm;
import X.C26941Qn;
import X.C26951Qo;
import X.C26961Qp;
import com.facebook.common.dextricks.StringTreeSet;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public final class AppFunctionDataTypeMetadataDocument {
    public final int A00;
    public final AppFunctionDataTypeMetadataDocument A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final List<AppFunctionDataTypeMetadataDocument> A07;
    public final List<String> A08;
    public final List<AppFunctionDataTypeMetadataDocument> A09;
    public final List<AppFunctionNamedDataTypeMetadataDocument> A0A;
    public final List<String> A0B;
    public final boolean A0C;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;ILandroidx/appfunctions/metadata/AppFunctionDataTypeMetadataDocument;Ljava/util/List<Landroidx/appfunctions/metadata/AppFunctionNamedDataTypeMetadataDocument;>;Ljava/util/List<Landroidx/appfunctions/metadata/AppFunctionDataTypeMetadataDocument;>;Ljava/util/List<Landroidx/appfunctions/metadata/AppFunctionDataTypeMetadataDocument;>;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;)V */
    public AppFunctionDataTypeMetadataDocument(AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument, String str, String str2, String str3, String str4, String str5, List list, List list2, List list3, List list4, List list5, int i, boolean z) {
        C12060fs.A0T(str, str2);
        C12060fs.A0P(list, 4);
        C12060fs.A0P(list2, 5);
        C12060fs.A0P(list3, 6);
        C12060fs.A0P(list4, 7);
        C12060fs.A0P(list5, 12);
        this.A05 = str;
        this.A04 = str2;
        this.A00 = i;
        this.A01 = appFunctionDataTypeMetadataDocument;
        this.A0A = list;
        this.A07 = list2;
        this.A09 = list3;
        this.A0B = list4;
        this.A02 = str3;
        this.A0C = z;
        this.A06 = str4;
        this.A03 = str5;
        this.A08 = list5;
    }

    public final AbstractC26911Qj A00() {
        String str;
        int i = this.A00;
        switch (i) {
            case 0:
                boolean z = this.A0C;
                String str2 = this.A03;
                return new C26901Qi(z, str2 != null ? str2 : "");
            case 1:
                boolean z2 = this.A0C;
                String str3 = this.A03;
                return new C1Qk(z2, str3 != null ? str3 : "");
            case 2:
                boolean z3 = this.A0C;
                String str4 = this.A03;
                return new C26921Ql(z3, str4 != null ? str4 : "");
            case 3:
                List<AppFunctionNamedDataTypeMetadataDocument> list = this.A0A;
                if (list.isEmpty()) {
                    throw AnonymousClass000.A0Y("Properties must be present for object type can't be empty");
                }
                LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC03250Dx.A00(list));
                for (AppFunctionNamedDataTypeMetadataDocument appFunctionNamedDataTypeMetadataDocument : list) {
                    linkedHashMap.put(appFunctionNamedDataTypeMetadataDocument.A01, appFunctionNamedDataTypeMetadataDocument.A00.A00());
                }
                List<String> list2 = this.A0B;
                String str5 = this.A06;
                boolean z4 = this.A0C;
                String str6 = this.A03;
                if (str6 == null) {
                    str6 = "";
                }
                return new C26831Qb(str5, str6, list2, linkedHashMap, z4);
            case 4:
                boolean z5 = this.A0C;
                String str7 = this.A03;
                return new C26931Qm(z5, str7 != null ? str7 : "");
            case 5:
                boolean z6 = this.A0C;
                String str8 = this.A03;
                return new C26941Qn(z6, str8 != null ? str8 : "");
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                boolean z7 = this.A0C;
                String str9 = this.A03;
                return new C26951Qo(z7, str9 != null ? str9 : "");
            case 7:
                boolean z8 = this.A0C;
                String str10 = this.A03;
                str = str10 != null ? str10 : "";
                List<String> list3 = this.A08;
                ArrayList arrayListA03 = AbstractC03250Dx.A03(list3);
                Iterator<String> it = list3.iterator();
                while (it.hasNext()) {
                    AnonymousClass000.A1R(arrayListA03, Integer.parseInt(AnonymousClass001.A0k(it)));
                }
                Set setA0L = AbstractC11420ej.A0L(arrayListA03);
                return new C1QZ(str, setA0L.isEmpty() ? null : setA0L, z8);
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                boolean z9 = this.A0C;
                String str11 = this.A03;
                str = str11 != null ? str11 : "";
                Set setA0L2 = AbstractC11420ej.A0L(this.A08);
                return new C26871Qf(str, setA0L2.isEmpty() ? null : setA0L2, z9);
            case 9:
            default:
                throw AbstractC10410d4.A00("Unknown type: ", i);
            case 10:
                AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument = this.A01;
                if (appFunctionDataTypeMetadataDocument == null) {
                    throw AnonymousClass000.A0Y("Item type must be present for array type");
                }
                AbstractC26911Qj abstractC26911QjA00 = appFunctionDataTypeMetadataDocument.A00();
                boolean z10 = this.A0C;
                String str12 = this.A03;
                return new C26881Qg(abstractC26911QjA00, str12 != null ? str12 : "", z10);
            case 11:
                String str13 = this.A02;
                if (str13 == null) {
                    throw AnonymousClass000.A0Y("Data type reference must be present for reference type");
                }
                boolean z11 = this.A0C;
                String str14 = this.A03;
                return new C26891Qh(str13, str14 != null ? str14 : "", z11);
            case 12:
                List<AppFunctionDataTypeMetadataDocument> list4 = this.A07;
                ArrayList arrayListA032 = AbstractC03250Dx.A03(list4);
                Iterator<AppFunctionDataTypeMetadataDocument> it2 = list4.iterator();
                while (it2.hasNext()) {
                    arrayListA032.add(it2.next().A00());
                }
                String str15 = this.A06;
                boolean z12 = this.A0C;
                String str16 = this.A03;
                return new C26841Qc(str15, str16 != null ? str16 : "", arrayListA032, z12);
            case 13:
                boolean z13 = this.A0C;
                String str17 = this.A03;
                return new C26961Qp(z13, str17 != null ? str17 : "");
            case 14:
                List<AppFunctionDataTypeMetadataDocument> list5 = this.A09;
                ArrayList arrayListA033 = AbstractC03250Dx.A03(list5);
                Iterator<AppFunctionDataTypeMetadataDocument> it3 = list5.iterator();
                while (it3.hasNext()) {
                    arrayListA033.add(it3.next().A00());
                }
                String str18 = this.A06;
                if (str18 == null) {
                    throw AnonymousClass001.A0W();
                }
                boolean z14 = this.A0C;
                String str19 = this.A03;
                return new C26821Qa(str18, str19 != null ? str19 : "", arrayListA033, z14);
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof AppFunctionDataTypeMetadataDocument) {
                AppFunctionDataTypeMetadataDocument appFunctionDataTypeMetadataDocument = (AppFunctionDataTypeMetadataDocument) obj;
                if (!this.A05.equals(appFunctionDataTypeMetadataDocument.A05) || !this.A04.equals(appFunctionDataTypeMetadataDocument.A04) || this.A00 != appFunctionDataTypeMetadataDocument.A00 || !C12060fs.areEqual(this.A01, appFunctionDataTypeMetadataDocument.A01) || !this.A0A.equals(appFunctionDataTypeMetadataDocument.A0A) || !this.A07.equals(appFunctionDataTypeMetadataDocument.A07) || !this.A09.equals(appFunctionDataTypeMetadataDocument.A09) || !this.A0B.equals(appFunctionDataTypeMetadataDocument.A0B) || !C12060fs.areEqual(this.A02, appFunctionDataTypeMetadataDocument.A02) || this.A0C != appFunctionDataTypeMetadataDocument.A0C || !C12060fs.areEqual(this.A06, appFunctionDataTypeMetadataDocument.A06) || !C12060fs.areEqual(this.A03, appFunctionDataTypeMetadataDocument.A03) || !this.A08.equals(appFunctionDataTypeMetadataDocument.A08)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0C = (((((AnonymousClass001.A0C(this.A0B, AnonymousClass001.A0C(this.A09, AnonymousClass001.A0C(this.A07, AnonymousClass001.A0C(this.A0A, (((AnonymousClass001.A0E(this.A04, AnonymousClass000.A07(this.A05)) + this.A00) * 31) + AnonymousClass002.A0A(this.A01)) * 31)))) + AnonymousClass002.A0F(this.A02)) * 31) + AnonymousClass002.A01(this.A0C ? 1 : 0)) * 31) + AnonymousClass002.A0F(this.A06)) * 31;
        String str = this.A03;
        return AnonymousClass000.A06(this.A08, (iA0C + (str != null ? str.hashCode() : 0)) * 31);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionDataTypeMetadataDocument(namespace=");
        AnonymousClass001.A1K(this.A05, sbA0o);
        sbA0o.append(this.A04);
        sbA0o.append(", type=");
        sbA0o.append(this.A00);
        sbA0o.append(", itemType=");
        sbA0o.append(this.A01);
        sbA0o.append(", properties=");
        sbA0o.append(this.A0A);
        sbA0o.append(", allOf=");
        sbA0o.append(this.A07);
        sbA0o.append(", oneOf=");
        sbA0o.append(this.A09);
        sbA0o.append(", required=");
        sbA0o.append(this.A0B);
        sbA0o.append(", dataTypeReference=");
        sbA0o.append(this.A02);
        sbA0o.append(", isNullable=");
        sbA0o.append(this.A0C);
        sbA0o.append(", objectQualifiedName=");
        sbA0o.append(this.A06);
        sbA0o.append(", description=");
        sbA0o.append(this.A03);
        sbA0o.append(", enumValues=");
        return AnonymousClass003.A0X(this.A08, sbA0o);
    }
}
