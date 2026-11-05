package com.oculus.deviceconfigservice;

import kotlin.AnonymousClass000;
import kotlin.C08801fe;
import kotlin.C1JP;

/* loaded from: classes2.dex */
public class DeviceConfigDecoratorParameters extends C08801fe {
    public final String mCallingProcessName;
    public final String mClientVersion;
    public final String mDecoratorClientVersion;
    public final String mSessionId;

    public static class Builder {
        public String mCallingPackage = "UNKNOWN_PACKAGE_NAME";
        public int mCallingPid = 0;
        public String mSessionId = "UNKNOWN_SESSION_ID";
        public String mDecoratorClientVersion = "UNKNOWN_CLIENT_VERSION";
        public String mClientVersion = "UNKNOWN_CLIENT_VERSION";
        public String mCallingProcessName = "UNKNOWN_PROCESS_NAME";
    }

    public DeviceConfigDecoratorParameters(String str, String str2, String str3, String str4, String str5, int i) {
        super(C1JP.Oculus, str, i);
        this.mSessionId = str5;
        this.mDecoratorClientVersion = str4;
        this.mClientVersion = str3;
        this.mCallingProcessName = str2;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.mCallingPackage);
        sbA0b.append(" (");
        sbA0b.append("pid ");
        sbA0b.append(this.mCallingPid);
        sbA0b.append(", callingProcessName ");
        sbA0b.append(this.mCallingProcessName);
        sbA0b.append(", sessionId ");
        sbA0b.append(this.mSessionId);
        sbA0b.append(", decoratorClientVersion ");
        sbA0b.append(this.mDecoratorClientVersion);
        sbA0b.append(", clientVersion ");
        sbA0b.append(this.mClientVersion);
        return AnonymousClass000.A0U(")", sbA0b);
    }
}
