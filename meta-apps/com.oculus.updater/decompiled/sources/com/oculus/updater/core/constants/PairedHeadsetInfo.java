package com.oculus.updater.core.constants;

/* loaded from: classes.dex */
public class PairedHeadsetInfo {
    public final String challenge;
    public final String flavor;
    public final boolean forceLocalOTA;
    public final String model;
    public final String serial;
    public final String version;

    public PairedHeadsetInfo(String str, String str2, String str3, String str4, String str5, boolean z) {
        this.model = str;
        this.version = str2;
        this.serial = str3;
        this.flavor = str4;
        this.challenge = str5;
        this.forceLocalOTA = z;
    }

    public String toString() {
        return "PairedHeadsetInfo{model='" + this.model + "', version='" + this.version + "', serial='" + this.serial + "', flavor='" + this.flavor + "', forceLocalOTA='" + this.forceLocalOTA + "'}";
    }
}
