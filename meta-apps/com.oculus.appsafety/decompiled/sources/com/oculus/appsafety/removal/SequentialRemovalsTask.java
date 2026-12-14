package com.oculus.appsafety.removal;

import com.oculus.appsafety.LoggingHelper;
import com.oculus.appsafety.common.Logger;
import com.oculus.appsafety.removal.RemovalSpecification;
import com.oculus.appsafety.removal.RemovalSpecificationResult;
import com.oculus.appsafety.removal.RemovalStatusUpdate;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.LinkedList;
import java.util.List;
import java.util.Queue;
import java.util.concurrent.CancellationException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.CompletionStage;
import java.util.function.BiFunction;
import java.util.function.Function;
import oculus.internal.functional.Pair;

/* loaded from: classes.dex */
public abstract class SequentialRemovalsTask<T extends RemovalSpecification> extends InterruptibleTask<Boolean> {
    private static final String PREFIX = "SequentialRemovalsTask";
    private static final String TAG = "RemoteRemoval";
    private volatile CompletableFuture<RemovalStatusUpdate> currentRemovalTaskFuture;
    private boolean mayNeedRetry = false;
    private final Queue<T> remainingRemovals;
    private final RemovalStatusUpdater removalStatusUpdater;
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    protected abstract CompletableFuture<RemovalStatusUpdate> createSingleRemovalTaskFuture(T t);

    public SequentialRemovalsTask(List<T> list, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.remainingRemovals = new LinkedList(list);
        this.removalStatusUpdater = removalStatusUpdater;
        this.unifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    @Override // com.oculus.appsafety.removal.InterruptibleTask
    protected CompletableFuture<Boolean> createTaskFuture() {
        if (this.remainingRemovals.isEmpty() || isCancelled().booleanValue()) {
            this.mayNeedRetry |= !this.remainingRemovals.isEmpty();
            return CompletableFuture.completedFuture(Boolean.valueOf(this.mayNeedRetry));
        }
        final T poll = this.remainingRemovals.poll();
        this.currentRemovalTaskFuture = createSingleRemovalTaskFuture(poll);
        CompletableFuture<U> handle = this.currentRemovalTaskFuture.handle(new BiFunction() { // from class: com.oculus.appsafety.removal.-$$Lambda$SequentialRemovalsTask$KSqWyiGAWuYhgKWwViGMzWeldAs
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return SequentialRemovalsTask.lambda$createTaskFuture$0(RemovalSpecification.this, (RemovalStatusUpdate) obj, (Throwable) obj2);
            }
        });
        return handle.thenCompose((Function<? super U, ? extends CompletionStage<U>>) new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$SequentialRemovalsTask$7M0hiCQzLet6OiDQUX1PMVPPOLs
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SequentialRemovalsTask.this.lambda$createTaskFuture$1$SequentialRemovalsTask((RemovalStatusUpdate) obj);
            }
        }).handle(new BiFunction() { // from class: com.oculus.appsafety.removal.-$$Lambda$SequentialRemovalsTask$TlEBJXy6sgYcIzgmrtdPrM7QIz8
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return SequentialRemovalsTask.lambda$createTaskFuture$2(RemovalSpecification.this, (Pair) obj, (Throwable) obj2);
            }
        }).thenCombine((CompletionStage) handle, new BiFunction() { // from class: com.oculus.appsafety.removal.-$$Lambda$SequentialRemovalsTask$VZoEVD83liHeDym_bPQhP84Jmgg
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return SequentialRemovalsTask.this.lambda$createTaskFuture$3$SequentialRemovalsTask(poll, (Pair) obj, (RemovalStatusUpdate) obj2);
            }
        }).thenCompose(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$SequentialRemovalsTask$UF6EyLo1kIAJO3XToiPOiwlbzeo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SequentialRemovalsTask.this.lambda$createTaskFuture$4$SequentialRemovalsTask((RemovalSpecificationResult) obj);
            }
        });
    }

    static /* synthetic */ RemovalStatusUpdate lambda$createTaskFuture$0(RemovalSpecification removalSpecification, RemovalStatusUpdate removalStatusUpdate, Throwable th) {
        if (th == null) {
            return removalStatusUpdate;
        }
        if (th instanceof CancellationException) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, String.format("Removal task canceled (id=%s)", removalSpecification.removalSpecIdentifier));
            }
            throw new CompletionException(th);
        }
        if (Logger.DEBUG_INTERNAL) {
            Logger.e("RemoteRemoval", PREFIX, String.format("Uncaught error for the removal task (id=%s)", removalSpecification.removalSpecIdentifier), th);
        }
        return new RemovalStatusUpdate.Builder(removalSpecification).setRemovalResult(RemovalStatus.FAILED).setFailure(th.getMessage()).setShouldBeRetried(false).build();
    }

    public /* synthetic */ CompletionStage lambda$createTaskFuture$1$SequentialRemovalsTask(RemovalStatusUpdate removalStatusUpdate) {
        if (Logger.DEBUG_INTERNAL) {
            Logger.d("RemoteRemoval", PREFIX, String.format("RemovalStatusUpdate is %s", removalStatusUpdate.getUpdateJson()));
        }
        this.mayNeedRetry |= removalStatusUpdate.shouldBeRetried;
        return this.removalStatusUpdater.createStatusUpdateFuture(removalStatusUpdate);
    }

    static /* synthetic */ Pair lambda$createTaskFuture$2(RemovalSpecification removalSpecification, Pair pair, Throwable th) {
        if (th == null) {
            return pair;
        }
        if (Logger.DEBUG_INTERNAL) {
            Logger.w("RemoteRemoval", PREFIX, String.format("Failed to post the removal status update for removal (id=%s)", removalSpecification.removalSpecIdentifier), th);
        }
        return new Pair(RemovalSpecificationResult.StatusUpdateResult.FAILED, th.getMessage());
    }

    public /* synthetic */ RemovalSpecificationResult lambda$createTaskFuture$3$SequentialRemovalsTask(RemovalSpecification removalSpecification, Pair pair, RemovalStatusUpdate removalStatusUpdate) {
        RemovalSpecificationResult build = new RemovalSpecificationResult.Builder(removalStatusUpdate).setUpdateResult((RemovalSpecificationResult.StatusUpdateResult) pair.left()).setUpdateFailure((String) pair.right()).build();
        if (this.unifiedTelemetryLogger != null) {
            try {
                AnalyticsEvent telemetryEvent = build.getTelemetryEvent();
                this.unifiedTelemetryLogger.reportEvent(telemetryEvent, false);
                if (Logger.DEBUG_INTERNAL) {
                    Logger.d("RemoteRemoval", PREFIX, String.format("Telemetry sent: %s", LoggingHelper.getTelemetryEventAsJson(telemetryEvent)));
                }
            } catch (Exception e) {
                Logger.w("RemoteRemoval", PREFIX, String.format("Sending telemetry failed for the removal status update for removal (id=%s)", removalSpecification.removalSpecIdentifier), e);
            }
        }
        return build;
    }

    public /* synthetic */ CompletionStage lambda$createTaskFuture$4$SequentialRemovalsTask(RemovalSpecificationResult removalSpecificationResult) {
        return createTaskFuture();
    }

    @Override // com.oculus.appsafety.removal.InterruptibleTask
    protected void onStop() {
        if (this.currentRemovalTaskFuture != null) {
            this.currentRemovalTaskFuture.cancel(true);
        }
    }
}
