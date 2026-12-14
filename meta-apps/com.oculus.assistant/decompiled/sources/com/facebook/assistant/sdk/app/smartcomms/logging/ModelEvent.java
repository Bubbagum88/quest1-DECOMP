package com.facebook.assistant.sdk.app.smartcomms.logging;

import X.C02940Rv;
import X.C06870iD;
import X.C0LX;
import X.C0m1;
import X.C0oj;
import X.C0q2;
import X.EnumC09130ol;
import X.EnumC09160op;
import X.InterfaceC08320m2;
import java.io.Closeable;
import java.util.Set;

/* loaded from: classes2.dex */
public final class ModelEvent implements Closeable, AutoCloseable {
    public static final C0q2 Companion = new Object() { // from class: X.0q2
    };
    public final /* synthetic */ C0m1 $$delegate_0;

    public ModelEvent(C0m1 c0m1) {
        C02940Rv.A07(c0m1, 1);
        if (c0m1.A00.contains(C0oj.Model)) {
            C0LX.A0F("SmartCommsLogger", "Model logging module in the allow list. Logging enabled");
        } else {
            C0LX.A0F("SmartCommsLogger", "Model logging module not in the allow list. Logging disabled");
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

    public final ModelEvent belowThreshold(double d, double d2) {
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09160op.MaxConfidence.getKey(), d);
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, EnumC09160op.MinConfidenceThreshold.getKey(), d2);
        return this;
    }

    public final ModelEvent generated() {
        InterfaceC08320m2.A00(EnumC09130ol.Generated, getQpl(), this.$$delegate_0.A04);
        return this;
    }

    public final ModelEvent generating() {
        InterfaceC08320m2.A00(EnumC09130ol.Generating, getQpl(), this.$$delegate_0.A04);
        return this;
    }

    public final ModelEvent loaded() {
        InterfaceC08320m2.A00(EnumC09130ol.Loaded, getQpl(), this.$$delegate_0.A04);
        setEndActionId((short) 2);
        return this;
    }

    public final ModelEvent loading() {
        InterfaceC08320m2.A00(EnumC09130ol.Loading, getQpl(), this.$$delegate_0.A04);
        setEndActionId((short) 1);
        return this;
    }

    public final ModelEvent postProcessed() {
        InterfaceC08320m2.A00(EnumC09130ol.PostProcessed, getQpl(), this.$$delegate_0.A04);
        return this;
    }

    public final ModelEvent postProcessing() {
        InterfaceC08320m2.A00(EnumC09130ol.PostProcessing, getQpl(), this.$$delegate_0.A04);
        return this;
    }

    public final ModelEvent predicted() {
        InterfaceC08320m2.A00(EnumC09130ol.Predicted, getQpl(), this.$$delegate_0.A04);
        return this;
    }

    public final ModelEvent predicting() {
        InterfaceC08320m2.A00(EnumC09130ol.Predicting, getQpl(), this.$$delegate_0.A04);
        setEndActionId((short) 1);
        return this;
    }

    public final ModelEvent resultsSent() {
        InterfaceC08320m2.A00(EnumC09130ol.ResultsSent, getQpl(), this.$$delegate_0.A04);
        setEndActionId((short) 2);
        return this;
    }
}
