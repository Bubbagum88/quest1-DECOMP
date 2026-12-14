package com.facebook.proxygen;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0S9;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class TraceEvent extends NativeHandleImpl {
    public final long mEnd;
    public final int mID;
    public final String mName;
    public final int mParentID;
    public final long mStart;

    public native void close();

    public native Map getMetaData();

    public String toPrettyJson() {
        String str;
        StringBuffer stringBuffer = new StringBuffer();
        StringBuilder A0O = AnonymousClass000.A0O("{\n  \"name\":\"");
        A0O.append(this.mName);
        A0O.append("\",\n  \"id\":");
        A0O.append(this.mID);
        A0O.append(",\n  \"parentID\":");
        A0O.append(this.mParentID);
        A0O.append(",\n  \"start\":");
        A0O.append(this.mStart);
        A0O.append(",\n  \"end\":");
        A0O.append(this.mEnd);
        stringBuffer.append(AnonymousClass000.A0G(",\n  \"metaData\":{\n", A0O));
        Iterator A0V = AnonymousClass000.A0V(getMetaData());
        boolean z = true;
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            if (!z) {
                stringBuffer.append(",\n");
            }
            stringBuffer.append(AnonymousClass002.A07("    \"", C0S9.A0k(A0W), "\":\""));
            int length = ((String) A0W.getValue()).length();
            StringBuilder A0L = AnonymousClass000.A0L();
            String str2 = (String) A0W.getValue();
            if (length > 100) {
                A0L.append(str2.substring(0, 97));
                str = "...\"";
            } else {
                A0L.append(str2);
                str = "\"";
            }
            stringBuffer.append(AnonymousClass000.A0G(str, A0L));
            z = false;
        }
        stringBuffer.append("\n  }\n}");
        return stringBuffer.toString();
    }

    public String toString() {
        StringBuffer stringBuffer = new StringBuffer();
        StringBuilder A0O = AnonymousClass000.A0O("TraceEvent(name='");
        A0O.append(this.mName);
        A0O.append("', id='");
        A0O.append(this.mID);
        A0O.append("', parentID='");
        A0O.append(this.mParentID);
        A0O.append("', start='");
        A0O.append(this.mStart);
        A0O.append("', end='");
        A0O.append(this.mEnd);
        stringBuffer.append(AnonymousClass000.A0G("', metaData='{", A0O));
        Iterator A0V = AnonymousClass000.A0V(getMetaData());
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            stringBuffer.append(AnonymousClass002.A08(C0S9.A0k(A0W), ": ", (String) A0W.getValue(), ", "));
        }
        stringBuffer.append("}')");
        return stringBuffer.toString();
    }

    public TraceEvent(String str) {
        this.mName = str;
        this.mID = 0;
        this.mParentID = 0;
        this.mStart = 0L;
        this.mEnd = 0L;
    }

    public void finalize() {
        close();
        super.finalize();
    }

    public long getEnd() {
        return this.mEnd;
    }

    public int getId() {
        return this.mID;
    }

    public String getName() {
        return this.mName;
    }

    public int getParentID() {
        return this.mParentID;
    }

    public long getStart() {
        return this.mStart;
    }

    public TraceEvent(String str, int i, int i2, long j, long j2) {
        this.mName = str;
        this.mID = i;
        this.mParentID = i2;
        this.mStart = j;
        this.mEnd = j2;
    }
}
