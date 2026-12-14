package com.facebook.assistant.sdk.app.smartcomms.logging;

import X.C02940Rv;
import X.C09870q5;
import X.C0m1;
import X.EnumC09180or;
import X.InterfaceC08320m2;
import java.io.Closeable;
import java.util.Set;

/* loaded from: classes2.dex */
public final class SmartComposeEvent implements Closeable, AutoCloseable {
    public static final C09870q5 Companion = new Object() { // from class: X.0q5
    };
    public final /* synthetic */ C0m1 $$delegate_0;
    public final C0m1 context;

    public SmartComposeEvent(C0m1 c0m1) {
        C02940Rv.A07(c0m1, 1);
        this.$$delegate_0 = c0m1;
        this.context = c0m1;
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

    public final SmartComposeEvent setEndActionError() {
        setEndActionId((short) 87);
        return this;
    }

    public void setEndActionId(short s) {
        this.$$delegate_0.A01 = s;
    }

    public final C0m1 getContext() {
        return this.context;
    }

    public final SmartComposeEvent received() {
        getQpl().markerPoint(50801744, this.$$delegate_0.A04, EnumC09180or.RECEIVED.getPointName());
        setEndActionId((short) 2);
        return this;
    }

    public final SmartComposeEvent requesting() {
        getQpl().markerPoint(50801744, this.$$delegate_0.A04, EnumC09180or.REQUESTING.getPointName());
        setEndActionId((short) 1);
        return this;
    }
}
