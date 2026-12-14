package com.facebook.assistant.sdk.app.smartcomms.logging;

import X.C02910Rs;
import X.C02940Rv;
import X.C06870iD;
import X.C0S9;
import X.C0m1;
import X.C0oj;
import X.C0q6;
import X.EnumC09140om;
import X.EnumC09150oo;
import X.InterfaceC08320m2;
import java.io.Closeable;
import java.util.Set;
import java.util.UUID;

/* loaded from: classes2.dex */
public final class SmartReplyEvent implements Closeable, AutoCloseable {
    public static final C0q6 Companion = new Object() { // from class: X.0q6
    };
    public final /* synthetic */ C0m1 $$delegate_0;
    public String batchId;
    public final C0m1 context;

    public final SmartReplyEvent addExperiment(String str) {
        C02940Rv.A07(str, 0);
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09140om.Experiments.getKey(), str);
        return this;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.$$delegate_0.close();
    }

    public final void setBatchId(String str) {
        C02940Rv.A07(str, 0);
        this.batchId = str;
    }

    public /* synthetic */ SmartReplyEvent(C0m1 c0m1, String str, int i, C02910Rs c02910Rs) {
        this(c0m1, (i & 2) != 0 ? "__GEN__" : str);
    }

    public final SmartReplyEvent chosenIndex(int i) {
        if (this.$$delegate_0.A00.contains(C0oj.ChosenIndex)) {
            getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09140om.ChosenIndex.getKey(), i);
        }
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

    public final SmartReplyEvent inputLength(int i) {
        if (this.$$delegate_0.A00.contains(C0oj.InputLength)) {
            getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09140om.InputLength.getKey(), i);
        }
        return this;
    }

    public boolean isClosed() {
        return this.$$delegate_0.A02;
    }

    public final SmartReplyEvent send() {
        if (this.$$delegate_0.A00.contains(C0oj.Send)) {
            getQpl().markerPoint(50805863, this.$$delegate_0.A04, EnumC09150oo.Send.getPointName());
            setEndActionId((short) 2);
        }
        return this;
    }

    public final SmartReplyEvent sendWithout() {
        if (this.$$delegate_0.A00.contains(C0oj.SendWithout)) {
            getQpl().markerPoint(50805863, this.$$delegate_0.A04, EnumC09150oo.SendWithout.getPointName());
            setEndActionId((short) 4);
        }
        return this;
    }

    public void setClosed(boolean z) {
        this.$$delegate_0.A02 = z;
    }

    public void setEndActionId(short s) {
        this.$$delegate_0.A01 = s;
    }

    public final String getBatchId() {
        return this.batchId;
    }

    public final C0m1 getContext() {
        return this.context;
    }

    public final SmartReplyEvent noThreshold() {
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09140om.NoThreshold.getKey(), true);
        return this;
    }

    public final SmartReplyEvent received() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, EnumC09150oo.Received.getPointName());
        return this;
    }

    public final SmartReplyEvent requesting() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, EnumC09150oo.Requesting.getPointName());
        setEndActionId((short) 1);
        return this;
    }

    public SmartReplyEvent(C0m1 c0m1, String str) {
        C0S9.A1B(c0m1, str);
        this.batchId = str;
        C0m1 c0m12 = c0m1;
        Set set = c0m1.A00;
        C0oj c0oj = C0oj.SmartReply;
        this.$$delegate_0 = set.contains(c0oj) ? c0m12 : C06870iD.A00;
        this.context = set.contains(c0oj) ? c0m1 : C06870iD.A00;
        if (C02940Rv.A0D(this.batchId, "__GEN__")) {
            this.batchId = String.valueOf(UUID.randomUUID().getMostSignificantBits());
        }
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09140om.BatchId.getKey(), this.batchId);
    }
}
