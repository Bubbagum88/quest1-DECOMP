package com.facebook.assistant.sdk.app.smartcomms.logging;

import X.C02940Rv;
import X.C06870iD;
import X.C09860q4;
import X.C0LX;
import X.C0m1;
import X.C0oj;
import X.C0on;
import X.InterfaceC08320m2;
import java.io.Closeable;
import java.util.Set;

/* loaded from: classes2.dex */
public final class ServiceStopEvent implements Closeable, AutoCloseable {
    public static final C09860q4 Companion = new Object() { // from class: X.0q4
    };
    public final /* synthetic */ C0m1 $$delegate_0;

    public ServiceStopEvent(C0m1 c0m1) {
        C02940Rv.A07(c0m1, 1);
        if (c0m1.A00.contains(C0oj.ServiceStop)) {
            C0LX.A0F("SmartCommsLogger", "ServiceStop logging module in the allow list. Logging enabled");
        } else {
            C0LX.A0F("SmartCommsLogger", "ServiceStop logging module not in the allow list. Logging disabled");
            c0m1 = C06870iD.A00;
        }
        this.$$delegate_0 = c0m1;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.$$delegate_0.close();
    }

    public Set getAllowlistedPoints() {
        return this.$$delegate_0.A00;
    }

    public short getEndActionId() {
        return this.$$delegate_0.A01;
    }

    public int getEventId() {
        return this.$$delegate_0.A03;
    }

    public int getInstanceKey() {
        return this.$$delegate_0.A04;
    }

    public InterfaceC08320m2 getQpl() {
        return (InterfaceC08320m2) this.$$delegate_0.A05.getValue();
    }

    public boolean isClosed() {
        return this.$$delegate_0.A02;
    }

    public void setClosed(boolean z) {
        this.$$delegate_0.A02 = z;
    }

    public void setEndActionId(short s) {
        this.$$delegate_0.A01 = s;
    }

    public final ServiceStopEvent disconnected() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C0on.Disconnected.getPointName());
        setEndActionId((short) 2);
        return this;
    }

    public final ServiceStopEvent disconnecting() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C0on.Disconnecting.getPointName());
        setEndActionId((short) 1);
        return this;
    }
}
