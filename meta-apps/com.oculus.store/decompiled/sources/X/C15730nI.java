package X;

import org.json.JSONObject;

/* renamed from: X.0nI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15730nI extends C01K {
    public final int A00;
    public final long A01;
    public final Integer A02;
    public final JSONObject A03;
    public final JSONObject A04;

    public C15730nI(Integer num, JSONObject jSONObject, JSONObject jSONObject2, int i, long j) {
        C12060fs.A0P(jSONObject, 1);
        C12060fs.A0P(jSONObject2, 2);
        this.A01 = j;
        this.A04 = jSONObject;
        this.A03 = jSONObject2;
        this.A00 = i;
        this.A02 = num;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C15730nI) {
                C15730nI c15730nI = (C15730nI) obj;
                if (this.A01 != c15730nI.A01 || !C12060fs.areEqual(this.A04, c15730nI.A04) || !C12060fs.areEqual(this.A03, c15730nI.A03) || this.A00 != c15730nI.A00 || this.A02 != c15730nI.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA0C = (AnonymousClass001.A0C(this.A03, AnonymousClass001.A0C(this.A04, AnonymousClass001.A04(this.A01) * 31)) + this.A00) * 31;
        Integer num = this.A02;
        return iA0C + AbstractC14610l0.A00(num).hashCode() + num.intValue();
    }

    public final String toString() {
        long j = this.A01;
        JSONObject jSONObject = this.A04;
        JSONObject jSONObject2 = this.A03;
        int i = this.A00;
        Integer num = this.A02;
        StringBuilder sbA0q = AnonymousClass001.A0q("GraphQLPrefetchQuery(docId=", j);
        sbA0q.append(", variables=");
        sbA0q.append(jSONObject);
        sbA0q.append(", extra=");
        sbA0q.append(jSONObject2);
        sbA0q.append(", ttl=");
        sbA0q.append(i);
        sbA0q.append(", invalidationStrategy=");
        return AnonymousClass003.A0e(num != null ? AbstractC14610l0.A00(num) : "null", sbA0q);
    }
}
