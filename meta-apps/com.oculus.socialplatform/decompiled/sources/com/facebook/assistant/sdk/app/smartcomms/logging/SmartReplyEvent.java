package com.facebook.assistant.sdk.app.smartcomms.logging;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.io.Closeable;
import java.util.Set;
import java.util.UUID;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.C3dz;
import kotlin.C3e0;
import kotlin.C3e6;
import kotlin.C3eA;
import kotlin.C3eD;
import kotlin.C3eJ;
import kotlin.C3eO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStripAny
@Metadata(d1 = {"\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\n\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u0002\n\u0002\b\t\b\u0007\u0018\u0000 52\u00020\u0001:\u00015B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u000e\u0010(\u001a\u00020\u00002\u0006\u0010)\u001a\u00020\u0005J\u000e\u0010*\u001a\u00020\u00002\u0006\u0010+\u001a\u00020\u001aJ\t\u0010,\u001a\u00020-H\u0096\u0001J\u000e\u0010.\u001a\u00020\u00002\u0006\u0010/\u001a\u00020\u001aJ\u0006\u00100\u001a\u00020\u0000J\u0006\u00101\u001a\u00020\u0000J\u0006\u00102\u001a\u00020\u0000J\u0006\u00103\u001a\u00020\u0000J\u0006\u00104\u001a\u00020\u0000R\u0018\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bX\u0096\u0005¢\u0006\u0006\u001a\u0004\b\n\u0010\u000bR\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\f\u0010\r\"\u0004\b\u000e\u0010\u000fR\u0011\u0010\u0010\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0018\u0010\u0013\u001a\u00020\u0014X\u0096\u000f¢\u0006\f\u001a\u0004\b\u0015\u0010\u0016\"\u0004\b\u0017\u0010\u0018R\u0012\u0010\u0019\u001a\u00020\u001aX\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u001b\u0010\u001cR\u0012\u0010\u001d\u001a\u00020\u001aX\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u001e\u0010\u001cR\u0018\u0010\u001f\u001a\u00020 X\u0096\u000f¢\u0006\f\u001a\u0004\b\u001f\u0010!\"\u0004\b\"\u0010#R\u0012\u0010$\u001a\u00020%X\u0096\u0005¢\u0006\u0006\u001a\u0004\b&\u0010'¨\u00066"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartReplyEvent;", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingProperties;", "newContext", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;", "batchId", "", "(Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;Ljava/lang/String;)V", "allowlistedPoints", "", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingPoint;", "getAllowlistedPoints", "()Ljava/util/Set;", "getBatchId", "()Ljava/lang/String;", "setBatchId", "(Ljava/lang/String;)V", "context", "getContext", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;", "endActionId", "", "getEndActionId", "()S", "setEndActionId", "(S)V", "eventId", "", "getEventId", "()I", "instanceKey", "getInstanceKey", "isClosed", "", "()Z", "setClosed", "(Z)V", "qpl", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "getQpl", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "addExperiment", "experiment", "chosenIndex", "idx", "close", "", "inputLength", "length", "noThreshold", "received", "requesting", "send", "sendWithout", "Companion", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SmartReplyEvent implements Closeable, AutoCloseable {

    @NotNull
    public static final C3eO Companion = new Object() { // from class: X.3eO
    };
    public final /* synthetic */ C3e6 $$delegate_0;

    @NotNull
    public String batchId;

    @NotNull
    public final C3e6 context;

    @NotNull
    public final SmartReplyEvent addExperiment(@NotNull String experiment) {
        C2PO.A0K(experiment, 0);
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, C3e0.Experiments.getKey(), experiment);
        return this;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.$$delegate_0.close();
    }

    public final void setBatchId(@NotNull String str) {
        C2PO.A0K(str, 0);
        this.batchId = str;
    }

    public /* synthetic */ SmartReplyEvent(C3e6 c3e6, String str, int i, C07961lJ c07961lJ) {
        this(c3e6, (i & 2) != 0 ? "__GEN__" : str);
    }

    @NotNull
    public final SmartReplyEvent chosenIndex(int idx) {
        if (this.$$delegate_0.A00.contains(C3dz.ChosenIndex)) {
            getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, C3e0.ChosenIndex.getKey(), idx);
        }
        return this;
    }

    @NotNull
    public Set<C3dz> getAllowlistedPoints() {
        return this.$$delegate_0.A00;
    }

    @NotNull
    public final String getBatchId() {
        return this.batchId;
    }

    @NotNull
    public final C3e6 getContext() {
        return this.context;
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

    @NotNull
    public C3eD getQpl() {
        return (C3eD) this.$$delegate_0.A05.getValue();
    }

    @NotNull
    public final SmartReplyEvent inputLength(int length) {
        if (this.$$delegate_0.A00.contains(C3dz.InputLength)) {
            getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, C3e0.InputLength.getKey(), length);
        }
        return this;
    }

    public boolean isClosed() {
        return this.$$delegate_0.A02;
    }

    @NotNull
    public final SmartReplyEvent send() {
        if (this.$$delegate_0.A00.contains(C3dz.Send)) {
            getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3eA.Send.getPointName());
            setEndActionId((short) 2);
        }
        return this;
    }

    @NotNull
    public final SmartReplyEvent sendWithout() {
        if (this.$$delegate_0.A00.contains(C3dz.SendWithout)) {
            getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3eA.SendWithout.getPointName());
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

    @NotNull
    public final SmartReplyEvent noThreshold() {
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, C3e0.NoThreshold.getKey(), true);
        return this;
    }

    @NotNull
    public final SmartReplyEvent received() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3eA.Received.getPointName());
        return this;
    }

    @NotNull
    public final SmartReplyEvent requesting() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3eA.Requesting.getPointName());
        setEndActionId((short) 1);
        return this;
    }

    public SmartReplyEvent(@NotNull C3e6 c3e6, @NotNull String str) {
        C2PO.A0O(c3e6, str);
        this.batchId = str;
        C3e6 c3e62 = c3e6;
        Set<? extends C3dz> set = c3e6.A00;
        C3dz c3dz = C3dz.SmartReply;
        this.$$delegate_0 = set.contains(c3dz) ? c3e62 : C3eJ.A00;
        this.context = set.contains(c3dz) ? c3e6 : C3eJ.A00;
        if (C2PO.A0Y(this.batchId, "__GEN__")) {
            this.batchId = String.valueOf(UUID.randomUUID().getMostSignificantBits());
        }
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, C3e0.BatchId.getKey(), this.batchId);
    }
}
