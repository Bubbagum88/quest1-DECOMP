package com.facebook.assistant.sdk.app.smartcomms.logging;

import X.C02940Rv;
import X.C06870iD;
import X.C09850q3;
import X.C0LX;
import X.C0m1;
import X.C0oj;
import X.C0on;
import X.EnumC09170oq;
import X.InterfaceC08320m2;
import java.io.Closeable;
import java.util.Set;

/* loaded from: classes2.dex */
public final class ServiceStartEvent implements Closeable, AutoCloseable {
    public static final C09850q3 Companion = new Object() { // from class: X.0q3
    };
    public final /* synthetic */ C0m1 $$delegate_0;

    public ServiceStartEvent(C0m1 c0m1) {
        C02940Rv.A07(c0m1, 1);
        if (c0m1.A00.contains(C0oj.ServiceStart)) {
            C0LX.A0F("SmartCommsLogger", "ServiceStart logging module in the allow list. Logging enabled");
        } else {
            C0LX.A0F("SmartCommsLogger", "ServiceStart logging module not in the allow list. Logging disabled");
            c0m1 = C06870iD.A00;
        }
        this.$$delegate_0 = c0m1;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.$$delegate_0.close();
    }

    public final ServiceStartEvent initialized(int i, String str) {
        C02940Rv.A07(str, 1);
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C0on.Initialized.getPointName());
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09170oq.ProtocolVersion.getKey(), i);
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09170oq.ClientIdentifier.getKey(), str);
        return this;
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

    public final ServiceStartEvent connected() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C0on.Connected.getPointName());
        setEndActionId((short) 2);
        return this;
    }

    public final ServiceStartEvent connecting() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C0on.Connecting.getPointName());
        setEndActionId((short) 1);
        return this;
    }

    public final ServiceStartEvent replyBinding() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C0on.ReplyBinding.getPointName());
        return this;
    }
}
