package com.oculus.metacam.common.logging;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.os.AnalyticsEvent;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&¨\u0006\u0004"}, d2 = {"Lcom/oculus/metacam/common/logging/IMetacamAnalyticsEvent;", "", "toUtEvent", "Lcom/oculus/os/AnalyticsEvent;", "arvr.projects.metacam.java.com.oculus.metacam.common.logging.logging"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public interface IMetacamAnalyticsEvent {
    @NotNull
    AnalyticsEvent A8d();
}
