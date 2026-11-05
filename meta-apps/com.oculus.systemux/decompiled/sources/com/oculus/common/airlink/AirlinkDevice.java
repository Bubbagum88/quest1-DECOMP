package com.oculus.common.airlink;

import android.net.nsd.NsdServiceInfo;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public class AirlinkDevice {
    private boolean mIsPaired;
    private String mNetworkSsid;
    private final NsdServiceInfo mServiceInfo;

    public AirlinkDevice(NsdServiceInfo nsdServiceInfo) {
        this.mServiceInfo = nsdServiceInfo;
    }

    @Nullable
    public String getHostIpAndPort() {
        if (this.mServiceInfo.getHost() == null) {
            return null;
        }
        return this.mServiceInfo.getHost().getHostAddress() + ":" + this.mServiceInfo.getPort();
    }

    public String getServiceName() {
        return this.mServiceInfo.getServiceName();
    }

    public String getServiceType() {
        String serviceType = this.mServiceInfo.getServiceType();
        if (serviceType.startsWith(".")) {
            serviceType = serviceType.substring(1);
        }
        return serviceType.endsWith(".") ? serviceType.substring(0, serviceType.length() - 1) : serviceType;
    }

    public String getDnsName() {
        return String.format("%s.%s.local", getServiceName(), getServiceType());
    }

    public boolean isPaired() {
        return this.mIsPaired;
    }

    public AirlinkDevice setIsPaired(boolean z) {
        this.mIsPaired = z;
        return this;
    }

    public AirlinkDevice setNetworkSsid(String str) {
        this.mNetworkSsid = str;
        return this;
    }

    public String getNetworkSsid() {
        return this.mNetworkSsid;
    }

    public String getDeviceId() {
        return getDnsName() + "," + getNetworkSsid();
    }
}
