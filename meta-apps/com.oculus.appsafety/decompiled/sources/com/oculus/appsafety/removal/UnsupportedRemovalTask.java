package com.oculus.appsafety.removal;

import com.oculus.appsafety.removal.RemovalStatusUpdate;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.List;
import java.util.concurrent.CompletableFuture;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public class UnsupportedRemovalTask extends SequentialRemovalsTask<UnsupportedRemovalSpecification> {
    public UnsupportedRemovalTask(List<UnsupportedRemovalSpecification> list, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        super(list, removalStatusUpdater, unifiedTelemetryLogger);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.appsafety.removal.SequentialRemovalsTask
    public CompletableFuture<RemovalStatusUpdate> createSingleRemovalTaskFuture(final UnsupportedRemovalSpecification unsupportedRemovalSpecification) {
        return CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.removal.-$$Lambda$UnsupportedRemovalTask$e8F78oS55GXH40v3YnOVT_YzrX4
            @Override // java.util.function.Supplier
            public final Object get() {
                RemovalStatusUpdate build;
                build = new RemovalStatusUpdate.Builder(UnsupportedRemovalSpecification.this).setRemovalResult(RemovalStatus.UNSUPPORTED).build();
                return build;
            }
        });
    }
}
