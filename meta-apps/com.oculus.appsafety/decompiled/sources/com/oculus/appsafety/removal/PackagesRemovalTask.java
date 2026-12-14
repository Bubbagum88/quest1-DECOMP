package com.oculus.appsafety.removal;

import com.oculus.os.UnifiedTelemetryLogger;
import java.util.List;
import java.util.concurrent.CompletableFuture;

/* loaded from: classes.dex */
public class PackagesRemovalTask extends SequentialRemovalsTask<PackageRemovalSpecification> {
    private final PackageRemover packageRemover;
    private final boolean whatIfRemovalMode;

    public PackagesRemovalTask(List<PackageRemovalSpecification> list, boolean z, PackageRemover packageRemover, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        super(list, removalStatusUpdater, unifiedTelemetryLogger);
        this.whatIfRemovalMode = z;
        this.packageRemover = packageRemover;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.appsafety.removal.SequentialRemovalsTask
    public CompletableFuture<RemovalStatusUpdate> createSingleRemovalTaskFuture(PackageRemovalSpecification packageRemovalSpecification) {
        return this.packageRemover.createPackageRemoveFuture(packageRemovalSpecification, this.whatIfRemovalMode);
    }
}
