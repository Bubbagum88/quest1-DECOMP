package com.facebook.profilo.core;

import com.facebook.profilo.ipc.TraceContext;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
/* loaded from: classes.dex */
public class TraceCondition {

    @Nullable
    private AnnotationCondition mAnnotationCondition;
    private boolean mConditionMalformed;

    @Nullable
    private DurationCondition mDurationCondition;
    private boolean mHasConditions;

    public TraceCondition(TraceContext traceContext) {
        this.mHasConditions = false;
        this.mConditionMalformed = false;
        this.mDurationCondition = null;
        this.mAnnotationCondition = null;
        try {
            this.mDurationCondition = DurationCondition.factory(traceContext);
            this.mAnnotationCondition = AnnotationCondition.factory(traceContext);
        } catch (IllegalArgumentException unused) {
            this.mConditionMalformed = true;
        }
        if (this.mDurationCondition == null && this.mAnnotationCondition == null) {
            return;
        }
        this.mHasConditions = true;
    }

    public boolean hasConditions() {
        return this.mHasConditions;
    }

    public boolean isConditionMalformed() {
        return this.mConditionMalformed;
    }

    public void processDurationEvent(long j) {
        DurationCondition durationCondition = this.mDurationCondition;
        if (durationCondition == null) {
            return;
        }
        durationCondition.processDurationEvent(j);
    }

    public void processAnnotationEvent(String str) {
        AnnotationCondition annotationCondition = this.mAnnotationCondition;
        if (annotationCondition == null) {
            return;
        }
        annotationCondition.processAnnotationEvent(str);
    }

    public int getUploadSampleRate() {
        int uploadSampleRate;
        AnnotationCondition annotationCondition = this.mAnnotationCondition;
        if (annotationCondition != null && (uploadSampleRate = annotationCondition.getUploadSampleRate()) != 1) {
            return uploadSampleRate;
        }
        DurationCondition durationCondition = this.mDurationCondition;
        if (durationCondition != null) {
            return durationCondition.getUploadSampleRate();
        }
        return 1;
    }
}
