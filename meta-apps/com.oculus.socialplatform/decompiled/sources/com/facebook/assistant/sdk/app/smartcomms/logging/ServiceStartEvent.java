package com.facebook.assistant.sdk.app.smartcomms.logging;

import com.facebook.proguard.annotations.DoNotStripAny;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.io.Closeable;
import java.util.Set;
import kotlin.C2PO;
import kotlin.C3dz;
import kotlin.C3e6;
import kotlin.C3e9;
import kotlin.C3eD;
import kotlin.C3eI;
import kotlin.C3eJ;
import kotlin.C3eL;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStripAny
@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\n\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0007\u0018\u0000 (2\u00020\u0001:\u0001(B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\u001f\u001a\u00020 H\u0096\u0001J\u0006\u0010!\u001a\u00020\u0000J\u0006\u0010\"\u001a\u00020\u0000J\u0016\u0010#\u001a\u00020\u00002\u0006\u0010$\u001a\u00020\u00112\u0006\u0010%\u001a\u00020&J\u0006\u0010'\u001a\u00020\u0000R\u0018\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0096\u0005¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u0018\u0010\n\u001a\u00020\u000bX\u0096\u000f¢\u0006\f\u001a\u0004\b\f\u0010\r\"\u0004\b\u000e\u0010\u000fR\u0012\u0010\u0010\u001a\u00020\u0011X\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u0012\u0010\u0013R\u0012\u0010\u0014\u001a\u00020\u0011X\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u0015\u0010\u0013R\u0018\u0010\u0016\u001a\u00020\u0017X\u0096\u000f¢\u0006\f\u001a\u0004\b\u0016\u0010\u0018\"\u0004\b\u0019\u0010\u001aR\u0012\u0010\u001b\u001a\u00020\u001cX\u0096\u0005¢\u0006\u0006\u001a\u0004\b\u001d\u0010\u001e¨\u0006)"}, d2 = {"Lcom/facebook/assistant/sdk/app/smartcomms/logging/ServiceStartEvent;", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingProperties;", "context", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;", "(Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingContext;)V", "allowlistedPoints", "", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/LoggingPoint;", "getAllowlistedPoints", "()Ljava/util/Set;", "endActionId", "", "getEndActionId", "()S", "setEndActionId", "(S)V", "eventId", "", "getEventId", "()I", "instanceKey", "getInstanceKey", "isClosed", "", "()Z", "setClosed", "(Z)V", "qpl", "Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "getQpl", "()Lcom/facebook/assistant/sdk/app/smartcomms/logging/QPLFacade;", "close", "", "connected", "connecting", "initialized", ConfigStorageCache.VERSION_JSON_KEY, "clientIdentifier", "", "replyBinding", "Companion", "fbandroid.java.com.facebook.assistant.sdk.app.smartcomms.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ServiceStartEvent implements Closeable, AutoCloseable {

    @NotNull
    public static final C3eL Companion = new Object() { // from class: X.3eL
    };
    public final /* synthetic */ C3e6 $$delegate_0;

    public ServiceStartEvent(@NotNull C3e6 c3e6) {
        C2PO.A0K(c3e6, 1);
        this.$$delegate_0 = c3e6.A00.contains(C3dz.ServiceStart) ? c3e6 : C3eJ.A00;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.$$delegate_0.close();
    }

    @NotNull
    public final ServiceStartEvent initialized(int version, @NotNull String clientIdentifier) {
        C2PO.A0K(clientIdentifier, 1);
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3e9.Initialized.getPointName());
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, C3eI.ProtocolVersion.getKey(), version);
        getQpl().markerAnnotate(50805863, this.$$delegate_0.A04, C3eI.ClientIdentifier.getKey(), clientIdentifier);
        return this;
    }

    @NotNull
    public Set<C3dz> getAllowlistedPoints() {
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

    public void setEndActionId(short s) {
        this.$$delegate_0.A01 = s;
    }

    @NotNull
    public final ServiceStartEvent connected() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3e9.Connected.getPointName());
        setEndActionId((short) 2);
        return this;
    }

    @NotNull
    public final ServiceStartEvent connecting() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3e9.Connecting.getPointName());
        setEndActionId((short) 1);
        return this;
    }

    @NotNull
    public final ServiceStartEvent replyBinding() {
        getQpl().markerPoint(50805863, this.$$delegate_0.A04, C3e9.ReplyBinding.getPointName());
        return this;
    }
}
