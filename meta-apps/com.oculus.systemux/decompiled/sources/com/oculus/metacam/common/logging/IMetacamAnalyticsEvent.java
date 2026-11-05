package com.oculus.metacam.common.logging;

import com.oculus.os.AnalyticsEvent;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: IMetacamAnalyticsEvent.kt */
@Metadata
/* loaded from: classes.dex */
public interface IMetacamAnalyticsEvent {
    @NotNull
    AnalyticsEvent toUtEvent();
}
