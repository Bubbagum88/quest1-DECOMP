package com.oculus.appsafety.removal;

import android.os.PersistableBundle;
import com.oculus.appsafety.LoggingHelper;
import com.oculus.os.AnalyticsEvent;

/* loaded from: classes.dex */
public class RemovalSpecificationResult {
    final RemovalStatusUpdate removalStatus;
    final String statusUpdateFailureReason;
    final StatusUpdateResult statusUpdateResult;

    public enum StatusUpdateResult {
        SUCCEEDED,
        FAILED,
        SKIPPED
    }

    /* synthetic */ RemovalSpecificationResult(RemovalStatusUpdate removalStatusUpdate, StatusUpdateResult statusUpdateResult, String str, AnonymousClass1 anonymousClass1) {
        this(removalStatusUpdate, statusUpdateResult, str);
    }

    private RemovalSpecificationResult(RemovalStatusUpdate removalStatusUpdate, StatusUpdateResult statusUpdateResult, String str) {
        this.removalStatus = removalStatusUpdate;
        this.statusUpdateResult = statusUpdateResult;
        this.statusUpdateFailureReason = str;
    }

    public static class Builder {
        private final RemovalStatusUpdate removalStatus;
        private String statusUpdateFailureReason;
        private StatusUpdateResult statusUpdateResult;

        public Builder(RemovalStatusUpdate removalStatusUpdate) {
            this.removalStatus = removalStatusUpdate;
        }

        public Builder setUpdateResult(StatusUpdateResult statusUpdateResult) {
            this.statusUpdateResult = statusUpdateResult;
            return this;
        }

        public Builder setUpdateFailure(String str) {
            this.statusUpdateFailureReason = str;
            return this;
        }

        public RemovalSpecificationResult build() {
            return new RemovalSpecificationResult(this.removalStatus, this.statusUpdateResult, this.statusUpdateFailureReason, null);
        }
    }

    public String toString() {
        RemovalStatusUpdate removalStatusUpdate = this.removalStatus;
        return String.format("RemovalSpecificationResult:\n  removal_id: %s\n  status: %s\n  status_update_result: %s\n", removalStatusUpdate.spec.removalSpecIdentifier, removalStatusUpdate.removalStatus, this.statusUpdateResult);
    }

    /* renamed from: com.oculus.appsafety.removal.RemovalSpecificationResult$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appsafety$removal$RemovalType = new int[RemovalType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$appsafety$removal$RemovalType[RemovalType.ANDROID_PACKAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$appsafety$removal$RemovalType[RemovalType.UNKNOWN.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public AnalyticsEvent getTelemetryEvent() {
        PersistableBundle persistableBundle = new PersistableBundle();
        if (AnonymousClass1.$SwitchMap$com$oculus$appsafety$removal$RemovalType[this.removalStatus.spec.removalType.ordinal()] == 1) {
            persistableBundle.putString("package_name", ((PackageRemovalSpecification) this.removalStatus.spec).packageName);
        }
        persistableBundle.putString("status_update_result", this.statusUpdateResult.name());
        String str = this.statusUpdateFailureReason;
        if (str != null) {
            persistableBundle.putString("status_update_failed_reason", str);
        }
        RemovalSpecification removalSpecification = this.removalStatus.spec;
        return LoggingHelper.getRemoteRemovalSpecificationEvent(removalSpecification.removalSpecIdentifier, removalSpecification.removalType.toString(), this.removalStatus.removalStatus.id(), this.removalStatus.failureReason, persistableBundle);
    }
}
