package com.oculus.appsafety.removal;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.ResultReceiver;
import com.oculus.appsafety.common.Logger;
import com.oculus.appsafety.removal.PackageRemovalChecker;
import com.oculus.appsafety.removal.RemovalStatusUpdate;
import java.lang.ref.WeakReference;
import java.util.concurrent.Callable;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.CompletionStage;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import java.util.function.BiFunction;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import oculus.internal.ResultReceiverUtils;
import oculus.internal.functional.CancellableProcess;
import oculus.internal.functional.Pair;

/* loaded from: classes.dex */
public class PackageRemover {
    static final String BINARY_REMOVAL_ACTION = "com.oculus.ocms.BINARY_REMOVAL";
    static final String CALLBACK_RECEIVER = "callback_receiver";
    static final String FAILED_REASON = "failed_reason";
    private static final int MAX_REMOVAL_REQUEST_TIMEOUT_SECONDS = 300;
    static final String PACKAGE_NAME = "package_name";
    private static final String PREFIX = "PackageRemover";
    static final String REMOVAL_ID = "removal_id";
    static final int RESULT_FAILURE_CODE = -1;
    static final int RESULT_SKIPPED_CODE = 1;
    static final int RESULT_SUCCESS_CODE = 0;
    private static final String TAG = "RemoteRemoval";
    static final String WHAT_IF_MODE = "what_if_mode";
    private final Context context;
    private final ScheduledThreadPoolExecutor delayer;
    private final int maxTimeOutWaitingForOCMS;
    private final PackageRemovalChecker packageRemovalChecker;
    private final Function<PackageRemovalSpecification, RemovalStatusUpdate.Builder<PackageRemovalSpecification>> removalStatusUpdateBuilderFn;

    private static class ResultCallback extends ResultReceiver {
        private static final String PREFIX = "ResultCallback";
        private static final String TAG = "RemoteRemoval";
        private WeakReference<CompletableFuture<Pair<RemovalStatus, String>>> removalResultFuturRef;

        public ResultCallback(CompletableFuture<Pair<RemovalStatus, String>> completableFuture) {
            super(null);
            this.removalResultFuturRef = new WeakReference<>(completableFuture);
        }

        @Override // android.os.ResultReceiver
        protected void onReceiveResult(int i, Bundle bundle) {
            RemovalStatus removalStatus;
            String string = bundle.getString(PackageRemover.REMOVAL_ID);
            String string2 = bundle.getString(PackageRemover.FAILED_REASON);
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, String.format("Received callback from OCMS for removal (id=%s) with resultCode=%d", string, Integer.valueOf(i)));
            }
            if (i == 0) {
                removalStatus = RemovalStatus.SUCCEEDED;
            } else if (i == 1) {
                removalStatus = RemovalStatus.SUCCEEDED_SKIPPED;
            } else if (i == PackageRemover.RESULT_FAILURE_CODE) {
                removalStatus = RemovalStatus.FAILED;
            } else {
                removalStatus = RemovalStatus.UNKNOWN;
            }
            CompletableFuture<Pair<RemovalStatus, String>> completableFuture = this.removalResultFuturRef.get();
            if (completableFuture != null && !completableFuture.isCancelled()) {
                completableFuture.complete(new Pair<>(removalStatus, string2));
            } else if (Logger.DEBUG_INTERNAL) {
                Logger.w("RemoteRemoval", PREFIX, String.format("The recipient for OCMS removal completion callback has already been canceled or removed for removal (id=%s)", string));
            }
        }
    }

    public PackageRemover(Context context, PackageRemovalChecker packageRemovalChecker) {
        this(context, packageRemovalChecker, MAX_REMOVAL_REQUEST_TIMEOUT_SECONDS, null);
    }

    PackageRemover(Context context, PackageRemovalChecker packageRemovalChecker, int i, Function<PackageRemovalSpecification, RemovalStatusUpdate.Builder<PackageRemovalSpecification>> function) {
        this.context = context;
        this.packageRemovalChecker = packageRemovalChecker;
        this.maxTimeOutWaitingForOCMS = i;
        this.delayer = new ScheduledThreadPoolExecutor(1);
        this.removalStatusUpdateBuilderFn = function == null ? new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemover$kBDHwgmsvG0pi-e6PSHp7MwDUoI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackageRemover.lambda$new$0((PackageRemovalSpecification) obj);
            }
        } : function;
    }

    static /* synthetic */ RemovalStatusUpdate.Builder lambda$new$0(PackageRemovalSpecification packageRemovalSpecification) {
        return new RemovalStatusUpdate.Builder(packageRemovalSpecification);
    }

    private void sendPackageRemovalRequestToOCMS(Context context, PackageRemovalSpecification packageRemovalSpecification, boolean z, CompletableFuture<Pair<RemovalStatus, String>> completableFuture) {
        Intent intent = new Intent(BINARY_REMOVAL_ACTION);
        intent.setPackage("com.oculus.ocms");
        Bundle bundle = new Bundle();
        bundle.putString(REMOVAL_ID, packageRemovalSpecification.removalSpecIdentifier);
        bundle.putString(PACKAGE_NAME, packageRemovalSpecification.packageName);
        bundle.putBoolean(WHAT_IF_MODE, z);
        bundle.putParcelable(CALLBACK_RECEIVER, ResultReceiverUtils.getCrossPackageReceiver(new ResultCallback(completableFuture)));
        intent.putExtras(bundle);
        context.startService(intent);
    }

    private <T> CompletableFuture<T> timeoutAfter(long j, TimeUnit timeUnit) {
        final CompletableFuture<T> completableFuture = new CompletableFuture<>();
        this.delayer.schedule(new Callable() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemover$cWpa6In3ugstMsJ9pWNkdQGaK3A
            @Override // java.util.concurrent.Callable
            public final Object call() {
                Boolean valueOf;
                valueOf = Boolean.valueOf(completableFuture.completeExceptionally(new TimeoutException()));
                return valueOf;
            }
        }, j, timeUnit);
        return completableFuture;
    }

    public CompletableFuture<RemovalStatusUpdate> createPackageRemoveFuture(PackageRemovalSpecification packageRemovalSpecification, final boolean z) {
        final CancellableProcess cancellableProcess = new CancellableProcess();
        final CancellableProcess cancellableProcess2 = new CancellableProcess();
        cancellableProcess2.setUpstream(cancellableProcess);
        final RemovalStatusUpdate.Builder<PackageRemovalSpecification> apply = this.removalStatusUpdateBuilderFn.apply(packageRemovalSpecification);
        CompletableFuture supplyAsync = CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemover$GDPR6uGYshqcZmo6JKzdzJUrrw0
            @Override // java.util.function.Supplier
            public final Object get() {
                return PackageRemover.this.lambda$createPackageRemoveFuture$2$PackageRemover(apply);
            }
        });
        cancellableProcess.setUpstream(supplyAsync);
        supplyAsync.thenCompose(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemover$J9gU3Qd4ApNTbgveKbnVo2Ovd0k
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackageRemover.this.lambda$createPackageRemoveFuture$3$PackageRemover(apply, cancellableProcess, z, (PackageRemovalChecker.CheckResult) obj);
            }
        }).applyToEither((CompletionStage) timeoutAfter(this.maxTimeOutWaitingForOCMS, TimeUnit.SECONDS), (Function) new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemover$Doz8cjcGs2m16ElrpQJBQ5zlyQw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (Pair) obj;
            }
        }).handle((BiFunction) new BiFunction() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemover$AkV39logo3EjHx-3IJVdsnELJ8M
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return PackageRemover.lambda$createPackageRemoveFuture$5((Pair) obj, (Throwable) obj2);
            }
        }).thenAccept(new Consumer() { // from class: com.oculus.appsafety.removal.-$$Lambda$PackageRemover$htx9ylZg6F4OeeQybrA1CFmn9aY
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                PackageRemover.lambda$createPackageRemoveFuture$6(cancellableProcess2, apply, z, (Pair) obj);
            }
        });
        return cancellableProcess2;
    }

    public /* synthetic */ PackageRemovalChecker.CheckResult lambda$createPackageRemoveFuture$2$PackageRemover(RemovalStatusUpdate.Builder builder) {
        return this.packageRemovalChecker.checkPackageForRemoval((PackageRemovalSpecification) builder.spec);
    }

    /* renamed from: com.oculus.appsafety.removal.PackageRemover$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$CheckResultType = new int[PackageRemovalChecker.CheckResultType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$CheckResultType[PackageRemovalChecker.CheckResultType.NOT_FOUND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$CheckResultType[PackageRemovalChecker.CheckResultType.FOUND_NO_MATCH.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$CheckResultType[PackageRemovalChecker.CheckResultType.FOUND_MATCH.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$CheckResultType[PackageRemovalChecker.CheckResultType.CHECK_FAILED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public /* synthetic */ CompletionStage lambda$createPackageRemoveFuture$3$PackageRemover(RemovalStatusUpdate.Builder builder, CancellableProcess cancellableProcess, boolean z, PackageRemovalChecker.CheckResult checkResult) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$appsafety$removal$PackageRemovalChecker$CheckResultType[checkResult.checkResultType.ordinal()];
        if (i == 1 || i == 2) {
            builder.setMatched(false);
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, String.format("Skip removal request to OCMS as package %s was not matched locally", ((PackageRemovalSpecification) builder.spec).packageName));
            }
            cancellableProcess.complete(new Pair(RemovalStatus.SUCCEEDED_NOT_FOUND, (Object) null));
        } else if (i == 3) {
            builder.setMatched(true);
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, String.format("Sending removal of package %s to OCMS", ((PackageRemovalSpecification) builder.spec).packageName));
            }
            try {
                sendPackageRemovalRequestToOCMS(this.context, (PackageRemovalSpecification) builder.spec, z, cancellableProcess);
            } catch (Exception e) {
                throw new CompletionException(String.format("Failed to send removal request intent to OCMS for package %s", ((PackageRemovalSpecification) builder.spec).packageName), e);
            }
        } else {
            builder.setMatched(false);
            cancellableProcess.complete(new Pair(RemovalStatus.FAILED, String.format("Failed to check package against removal criteria with error (%s): %s", checkResult.checkResultType, checkResult.failedReason)));
        }
        return cancellableProcess;
    }

    static /* synthetic */ Pair lambda$createPackageRemoveFuture$5(Pair pair, Throwable th) {
        if (th == null) {
            return pair;
        }
        if (Logger.DEBUG_INTERNAL) {
            Logger.e("RemoteRemoval", PREFIX, String.format("Removal failed with error: %s", th));
        }
        return new Pair(RemovalStatus.FAILED, th.getMessage());
    }

    static /* synthetic */ void lambda$createPackageRemoveFuture$6(CancellableProcess cancellableProcess, RemovalStatusUpdate.Builder builder, boolean z, Pair pair) {
        if (Logger.DEBUG_INTERNAL) {
            Logger.d("RemoteRemoval", PREFIX, String.format("Removal completed with result: %s, isCanceled=%b", pair.left(), Boolean.valueOf(cancellableProcess.isCancelled())));
        }
        builder.setRemovalResult((RemovalStatus) pair.left());
        builder.setShouldBeRetried((z || ((RemovalStatus) pair.left()).isSuccess()) ? false : true);
        builder.setFailure((String) pair.right());
        if (cancellableProcess.isCancelled()) {
            return;
        }
        cancellableProcess.complete(builder.build());
    }
}
