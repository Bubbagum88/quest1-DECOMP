package com.facebook.imagepipeline.producers;

import kotlin.Metadata;

/* compiled from: ProducerContextCallbacks.kt */
@Metadata
/* loaded from: classes.dex */
public interface ProducerContextCallbacks {
    void onCancellationRequested();

    void onIsIntermediateResultExpectedChanged();

    void onIsPrefetchChanged();

    void onPriorityChanged();
}
