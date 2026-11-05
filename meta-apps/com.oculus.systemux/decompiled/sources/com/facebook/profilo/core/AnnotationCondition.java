package com.facebook.profilo.core;

import com.facebook.profilo.ipc.TraceContext;
import com.oculus.notifications.NotificationsType;
import java.util.HashSet;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
/* loaded from: classes.dex */
public class AnnotationCondition {
    private int mFallbackSamplingRate;
    private StringOp mOperator;
    private HashSet<String> mSeenAnnotations;
    private String[] mValues;

    private interface StringOp {
        boolean eval(HashSet<String> hashSet, String[] strArr);
    }

    private static class StringOpAny implements StringOp {
        private StringOpAny() {
        }

        @Override // com.facebook.profilo.core.AnnotationCondition.StringOp
        public boolean eval(HashSet<String> hashSet, String[] strArr) {
            for (String str : strArr) {
                if (hashSet.contains(str)) {
                    return true;
                }
            }
            return false;
        }
    }

    private static class StringOpAll implements StringOp {
        private StringOpAll() {
        }

        @Override // com.facebook.profilo.core.AnnotationCondition.StringOp
        public boolean eval(HashSet<String> hashSet, String[] strArr) {
            for (String str : strArr) {
                if (!hashSet.contains(str)) {
                    return false;
                }
            }
            return true;
        }
    }

    @Nullable
    public static AnnotationCondition factory(TraceContext traceContext) {
        int intParam;
        String[] stringArrayParam = traceContext.mTraceConfigExtras.getStringArrayParam("trace_config.string_list_condition");
        if (stringArrayParam == null || stringArrayParam.length <= 0 || !stringArrayParam[0].equals("annotation") || (intParam = traceContext.mTraceConfigExtras.getIntParam("trace_config.fallback_sampling_rate_for_string_list_condition", 0)) == 1) {
            return null;
        }
        return new AnnotationCondition(stringArrayParam, intParam);
    }

    private AnnotationCondition(String[] strArr, int i) {
        this.mFallbackSamplingRate = 0;
        if (strArr.length < 3) {
            throw new IllegalArgumentException("Annotation conditions should have at least 3 elements");
        }
        if (i < 0) {
            throw new IllegalArgumentException("Fallback sampling rate < 0: " + i);
        }
        String str = strArr[1];
        if (str.equals("any")) {
            this.mOperator = new StringOpAny();
        } else if (str.equals(NotificationsType.URI_ALL)) {
            this.mOperator = new StringOpAll();
        } else {
            throw new IllegalArgumentException("'" + str + "' is not a valid operation");
        }
        this.mValues = new String[strArr.length - 2];
        for (int i2 = 0; i2 < strArr.length - 2; i2++) {
            this.mValues[i2] = strArr[i2 + 2];
        }
        this.mSeenAnnotations = new HashSet<>();
        this.mFallbackSamplingRate = i;
    }

    public void processAnnotationEvent(String str) {
        synchronized (this.mSeenAnnotations) {
            this.mSeenAnnotations.add(str);
        }
    }

    public int getUploadSampleRate() {
        synchronized (this.mSeenAnnotations) {
            if (this.mOperator.eval(this.mSeenAnnotations, this.mValues)) {
                return 1;
            }
            return this.mFallbackSamplingRate;
        }
    }
}
