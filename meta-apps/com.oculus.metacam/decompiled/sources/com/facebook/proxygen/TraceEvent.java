package com.facebook.proxygen;

import java.util.Map;

/* loaded from: classes.dex */
public class TraceEvent extends NativeHandleImpl {
    public final long mEnd;
    public final int mID;
    public final String mName;
    public final int mParentID;
    public final long mStart;

    public native void close();

    public native Map<String, String> getMetaData();

    public TraceEvent(String str) {
        this.mName = str;
        this.mID = 0;
        this.mParentID = 0;
        this.mStart = 0L;
        this.mEnd = 0L;
    }

    public TraceEvent(String str, int i, int i2, long j, long j2) {
        this.mName = str;
        this.mID = i;
        this.mParentID = i2;
        this.mStart = j;
        this.mEnd = j2;
    }

    public void finalize() throws Throwable {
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

    public String toPrettyJson() {
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("{\n  \"name\":\"" + this.mName + "\",\n  \"id\":" + this.mID + ",\n  \"parentID\":" + this.mParentID + ",\n  \"start\":" + this.mStart + ",\n  \"end\":" + this.mEnd + ",\n  \"metaData\":{\n");
        boolean z = true;
        for (Map.Entry<String, String> entry : getMetaData().entrySet()) {
            if (!z) {
                stringBuffer.append(",\n");
            }
            stringBuffer.append("    \"" + entry.getKey() + "\":\"");
            if (entry.getValue().length() > 100) {
                stringBuffer.append(entry.getValue().substring(0, 97) + "...\"");
            } else {
                stringBuffer.append(entry.getValue() + "\"");
            }
            z = false;
        }
        stringBuffer.append("\n  }\n}");
        return stringBuffer.toString();
    }

    public String toString() {
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("TraceEvent(name='" + this.mName + "', id='" + this.mID + "', parentID='" + this.mParentID + "', start='" + this.mStart + "', end='" + this.mEnd + "', metaData='{");
        for (Map.Entry<String, String> entry : getMetaData().entrySet()) {
            stringBuffer.append(entry.getKey() + ": " + entry.getValue() + ", ");
        }
        stringBuffer.append("}')");
        return stringBuffer.toString();
    }
}
