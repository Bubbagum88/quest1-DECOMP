package org.webrtc;

import kotlin.AnonymousClass000;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class StatsReport {
    public final String id;
    public final double timestamp;
    public final String type;
    public final Value[] values;

    public static class Value {
        public final String name;
        public final String value;

        public String toString() {
            return C003303x.A0D("[", this.name, ": ", this.value, "]");
        }

        public Value(String str, String str2) {
            this.name = str;
            this.value = str2;
        }
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("id: ");
        sbA0f.append(this.id);
        sbA0f.append(", type: ");
        sbA0f.append(this.type);
        sbA0f.append(", timestamp: ");
        sbA0f.append(this.timestamp);
        sbA0f.append(", values: ");
        int i = 0;
        while (true) {
            Value[] valueArr = this.values;
            if (i >= valueArr.length) {
                return sbA0f.toString();
            }
            sbA0f.append(valueArr[i].toString());
            sbA0f.append(", ");
            i++;
        }
    }

    public StatsReport(String str, String str2, double d, Value[] valueArr) {
        this.id = str;
        this.type = str2;
        this.timestamp = d;
        this.values = valueArr;
    }
}
