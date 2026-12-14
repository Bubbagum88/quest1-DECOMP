package com.facebook.assistant.sdk.app.smartcomms.logging;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.io.Closeable;
import java.util.Set;
import kotlin.C2PO;
import kotlin.C3dz;
import kotlin.C3e6;
import kotlin.C3eB;
import kotlin.C3eD;
import kotlin.C3eN;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStripAny
@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\n\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0005\b\u0007\u0018\u0000 '2\u00020\u0001:\u0001'B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\"\u001a\u00020#H\u0096\u0001J\u0006\u0010$\u001a\u00020\u0000J\u0006\u0010%\u001a\u00020\u0000J\u0006\u0010&\u001a\u00020\u0000R\u0018\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0096\u0005¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u0011\u0010\n\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0018\u0010\r\u001a\u00020\u000eX\u0096\u000f¢\u0006\f\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R\u0012\u0010\u0013\u001a\u00020\u0014X\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u0015\u0010\u0016R\u0012\u0010\u0017\u001a\u00020\u0014X\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u0018\u0010\u0016R\u0018\u0010\u0019\u001a\u00020\u001aX\u0096\u000f¢\u0006\f\u001a\u0004\b\u0019\u0010\u001b\"\u0004\b\u001c\u0010\u001dR\u0012\u0010\u001e\u001a\u00020\u001fX\u0096\u0005¢\u0006\u0006\u001a\u0004\b \u0010!¨\u0006("}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/SmartComposeEvent;", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingProperties;", "newContext", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;", "(Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;)V", "allowlistedPoints", "", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingPoint;", "getAllowlistedPoints", "()Ljava/util/Set;", "context", "getContext", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;", "endActionId", "", "getEndActionId", "()S", "setEndActionId", "(S)V", "eventId", "", "getEventId", "()I", "instanceKey", "getInstanceKey", "isClosed", "", "()Z", "setClosed", "(Z)V", "qpl", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "getQpl", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "close", "", "received", "requesting", "setEndActionError", "Companion", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SmartComposeEvent implements Closeable, AutoCloseable {

    @NotNull
    public static final C3eN Companion = new Object() { // from class: X.3eN
    };
    public final /* synthetic */ C3e6 $$delegate_0;

    @NotNull
    public final C3e6 context;

    public SmartComposeEvent(@NotNull C3e6 c3e6) {
        C2PO.A0K(c3e6, 1);
        this.$$delegate_0 = c3e6;
        this.context = c3e6;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.$$delegate_0.close();
    }

    @NotNull
    public Set<C3dz> getAllowlistedPoints() {
        return this.$$delegate_0.A00;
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

    public boolean isClosed() {
        return this.$$delegate_0.A02;
    }

    public void setClosed(boolean z) {
        this.$$delegate_0.A02 = z;
    }

    @NotNull
    public final SmartComposeEvent setEndActionError() {
        setEndActionId((short) 87);
        return this;
    }

    public void setEndActionId(short s) {
        this.$$delegate_0.A01 = s;
    }

    @NotNull
    public final SmartComposeEvent received() {
        getQpl().markerPoint(50801744, this.$$delegate_0.A04, C3eB.RECEIVED.getPointName());
        setEndActionId((short) 2);
        return this;
    }

    @NotNull
    public final SmartComposeEvent requesting() {
        getQpl().markerPoint(50801744, this.$$delegate_0.A04, C3eB.REQUESTING.getPointName());
        setEndActionId((short) 1);
        return this;
    }
}
