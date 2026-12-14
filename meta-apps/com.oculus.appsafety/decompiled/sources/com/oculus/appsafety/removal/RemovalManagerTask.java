package com.oculus.appsafety.removal;

import android.content.Context;
import com.oculus.appsafety.AppSafetyApplication;
import com.oculus.appsafety.LoggingHelper;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.common.Logger;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.DeviceAuth;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.IOException;
import java.net.SocketTimeoutException;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.CompletionStage;
import java.util.function.BiFunction;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes.dex */
public class RemovalManagerTask extends InterruptibleTask<Boolean> {
    private static final String PREFIX = "RemovalManagerTask";
    private static final String TAG = "RemoteRemoval";
    private final Context context;
    private final GraphQueryClientFactory graphQLClientFactoryFn;
    private final boolean packageRemovalEnabled;
    private final PackageRemovalTaskFactory packageRemovalTaskFactoryFn;
    private volatile RemovalSpecificationTask removalSpecTask;
    private final RemovalSpecificationTaskFactory removalSpecificationTaskFactoryFn;
    private final RemovalStatusUpdaterFactory removalStatusUpdaterFactoryFn;
    private volatile List<InterruptibleTask<Boolean>> removalTasks;
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;
    private final UnsupportedRemovalTaskFactory unsupportedRemovalTaskFactoryFn;

    @FunctionalInterface
    public interface GraphQueryClientFactory {
        GraphQLQueryAppSafetyClient create(Context context) throws DeviceAuth.BackendException, DeviceAuth.DeviceIdentityException, DeviceAuth.NetworkException, InterruptedException, IOException;
    }

    @FunctionalInterface
    public interface PackageRemovalTaskFactory {
        PackagesRemovalTask create(List<PackageRemovalSpecification> list, boolean z, GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger);
    }

    @FunctionalInterface
    public interface RemovalSpecificationTaskFactory {
        RemovalSpecificationTask create(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient);
    }

    @FunctionalInterface
    public interface RemovalStatusUpdaterFactory {
        RemovalStatusUpdater create(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient);
    }

    @FunctionalInterface
    public interface UnsupportedRemovalTaskFactory {
        UnsupportedRemovalTask create(List<UnsupportedRemovalSpecification> list, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger);
    }

    public RemovalManagerTask(Context context, boolean z) {
        this(context, z, null, null, null, null, null, null);
    }

    RemovalManagerTask(Context context, boolean z, GraphQueryClientFactory graphQueryClientFactory, RemovalSpecificationTaskFactory removalSpecificationTaskFactory, PackageRemovalTaskFactory packageRemovalTaskFactory, UnsupportedRemovalTaskFactory unsupportedRemovalTaskFactory, RemovalStatusUpdaterFactory removalStatusUpdaterFactory, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.packageRemovalEnabled = z;
        this.context = context;
        this.graphQLClientFactoryFn = graphQueryClientFactory == null ? new GraphQueryClientFactory() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$fseCZVrsqk6t0qIipbgTaPfRiyA
            @Override // com.oculus.appsafety.removal.RemovalManagerTask.GraphQueryClientFactory
            public final GraphQLQueryAppSafetyClient create(Context context2) {
                GraphQLQueryAppSafetyClient createGraphQueryClient;
                createGraphQueryClient = RemovalManagerTask.createGraphQueryClient(context2);
                return createGraphQueryClient;
            }
        } : graphQueryClientFactory;
        this.removalSpecificationTaskFactoryFn = removalSpecificationTaskFactory == null ? new RemovalSpecificationTaskFactory() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$EPJ7ZKE2pUyGgLhmb2aWVFcvFYM
            @Override // com.oculus.appsafety.removal.RemovalManagerTask.RemovalSpecificationTaskFactory
            public final RemovalSpecificationTask create(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
                RemovalSpecificationTask createRemovalSpecificationTask;
                createRemovalSpecificationTask = RemovalManagerTask.createRemovalSpecificationTask(graphQLQueryAppSafetyClient);
                return createRemovalSpecificationTask;
            }
        } : removalSpecificationTaskFactory;
        this.packageRemovalTaskFactoryFn = packageRemovalTaskFactory == null ? new PackageRemovalTaskFactory() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$paIK0a39XTqG6V0-hh_bDlHjLvs
            @Override // com.oculus.appsafety.removal.RemovalManagerTask.PackageRemovalTaskFactory
            public final PackagesRemovalTask create(List list, boolean z2, GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger2) {
                return RemovalManagerTask.this.lambda$new$2$RemovalManagerTask(list, z2, graphQLQueryAppSafetyClient, removalStatusUpdater, unifiedTelemetryLogger2);
            }
        } : packageRemovalTaskFactory;
        this.unsupportedRemovalTaskFactoryFn = unsupportedRemovalTaskFactory == null ? new UnsupportedRemovalTaskFactory() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$QEW0Rw9Uy_R_gPvrOS8fF-xx1wM
            @Override // com.oculus.appsafety.removal.RemovalManagerTask.UnsupportedRemovalTaskFactory
            public final UnsupportedRemovalTask create(List list, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger2) {
                return RemovalManagerTask.lambda$new$3(list, removalStatusUpdater, unifiedTelemetryLogger2);
            }
        } : unsupportedRemovalTaskFactory;
        this.removalStatusUpdaterFactoryFn = removalStatusUpdaterFactory == null ? new RemovalStatusUpdaterFactory() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$W0JugSEBvzgSROi9zYxpO096Dkk
            @Override // com.oculus.appsafety.removal.RemovalManagerTask.RemovalStatusUpdaterFactory
            public final RemovalStatusUpdater create(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
                return RemovalManagerTask.lambda$new$4(graphQLQueryAppSafetyClient);
            }
        } : removalStatusUpdaterFactory;
        this.unifiedTelemetryLogger = unifiedTelemetryLogger == null ? UnifiedTelemetryLogger.getInstance(this.context) : unifiedTelemetryLogger;
    }

    public /* synthetic */ PackagesRemovalTask lambda$new$2$RemovalManagerTask(List list, boolean z, GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        Context context = this.context;
        return new PackagesRemovalTask(list, z, new PackageRemover(context, new PackageRemovalChecker(context, graphQLQueryAppSafetyClient)), removalStatusUpdater, unifiedTelemetryLogger);
    }

    static /* synthetic */ UnsupportedRemovalTask lambda$new$3(List list, RemovalStatusUpdater removalStatusUpdater, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        return new UnsupportedRemovalTask(list, removalStatusUpdater, unifiedTelemetryLogger);
    }

    static /* synthetic */ RemovalStatusUpdater lambda$new$4(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
        return new RemovalStatusUpdater(graphQLQueryAppSafetyClient);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static GraphQLQueryAppSafetyClient createGraphQueryClient(Context context) throws DeviceAuth.BackendException, DeviceAuth.DeviceIdentityException, DeviceAuth.NetworkException, InterruptedException, IOException {
        return new GraphQLQueryAppSafetyClient(GraphQLAuthToken.create(context, AppSafetyApplication.APPSAFETY_HW_CLIENT_TOKEN));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static RemovalSpecificationTask createRemovalSpecificationTask(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
        return new RemovalSpecificationTask(graphQLQueryAppSafetyClient, null);
    }

    private InterruptibleTask<Boolean> createRemovalTaskFromSpecification(RemovalType removalType, List<RemovalSpecification> list, GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
        boolean z = !this.packageRemovalEnabled;
        RemovalStatusUpdater create = this.removalStatusUpdaterFactoryFn.create(graphQLQueryAppSafetyClient);
        int i = AnonymousClass1.$SwitchMap$com$oculus$appsafety$removal$RemovalType[removalType.ordinal()];
        if (i == 1) {
            return this.packageRemovalTaskFactoryFn.create((List) list.stream().map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$8PyOfVmv5ixLVdDY4Qk1yGwVsPI
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return RemovalManagerTask.lambda$createRemovalTaskFromSpecification$5((RemovalSpecification) obj);
                }
            }).collect(Collectors.toList()), z, graphQLQueryAppSafetyClient, create, this.unifiedTelemetryLogger);
        }
        if (i == 2) {
            return this.unsupportedRemovalTaskFactoryFn.create((List) list.stream().map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$Ad0fdcl3XEmI8BjraEwnUAp1Bdg
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return RemovalManagerTask.lambda$createRemovalTaskFromSpecification$6((RemovalSpecification) obj);
                }
            }).collect(Collectors.toList()), create, this.unifiedTelemetryLogger);
        }
        if (Logger.DEBUG_INTERNAL) {
            Logger.e("RemoteRemoval", PREFIX, String.format("Unexpected removal specification type '%s'", removalType));
        }
        throw new RuntimeException(String.format("Unexpected removal specification type '%s'", removalType));
    }

    /* renamed from: com.oculus.appsafety.removal.RemovalManagerTask$1, reason: invalid class name */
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

    static /* synthetic */ PackageRemovalSpecification lambda$createRemovalTaskFromSpecification$5(RemovalSpecification removalSpecification) {
        return (PackageRemovalSpecification) removalSpecification;
    }

    static /* synthetic */ UnsupportedRemovalSpecification lambda$createRemovalTaskFromSpecification$6(RemovalSpecification removalSpecification) {
        return (UnsupportedRemovalSpecification) removalSpecification;
    }

    @Override // com.oculus.appsafety.removal.InterruptibleTask
    protected void onStop() {
        if (this.removalSpecTask != null) {
            this.removalSpecTask.stop();
        }
        if (this.removalTasks != null) {
            this.removalTasks.stream().forEach(new Consumer() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$aS0v00Yk4BoPAUYMFLR2YiBW9-k
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((InterruptibleTask) obj).stop();
                }
            });
        }
    }

    private void logServiceFailure(Throwable th) {
        String message = th.getMessage();
        if (th.getCause() instanceof SocketTimeoutException) {
            message = message.replaceAll("from.*?(\\d{1,3}\\.\\d{1,3}\\.\\d{1,3}\\.\\d{1,3})", "from /x.x.x.x");
        }
        AnalyticsEvent remoteRemovalServiceFailureEvent = LoggingHelper.getRemoteRemovalServiceFailureEvent(message, null);
        this.unifiedTelemetryLogger.reportEvent(remoteRemovalServiceFailureEvent, false);
        if (Logger.DEBUG_INTERNAL) {
            Logger.d("RemoteRemoval", PREFIX, String.format("Telemetry sent: %s", LoggingHelper.getTelemetryEventAsJson(remoteRemovalServiceFailureEvent)));
        }
    }

    @Override // com.oculus.appsafety.removal.InterruptibleTask
    protected CompletableFuture<Boolean> createTaskFuture() {
        CompletableFuture supplyAsync = CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$wtyztaf2hcmCjZOOjkocLj4ujVA
            @Override // java.util.function.Supplier
            public final Object get() {
                return RemovalManagerTask.this.lambda$createTaskFuture$8$RemovalManagerTask();
            }
        });
        return supplyAsync.thenCompose(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$RfDZf6WZAxf1y0ibOQBLmqSPA24
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return RemovalManagerTask.this.lambda$createTaskFuture$9$RemovalManagerTask((GraphQLQueryAppSafetyClient) obj);
            }
        }).thenCombine((CompletionStage) supplyAsync, new BiFunction() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$_GPhJ7csODGAcbG5C80WoOAjx7k
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return RemovalManagerTask.this.lambda$createTaskFuture$11$RemovalManagerTask((Map) obj, (GraphQLQueryAppSafetyClient) obj2);
            }
        }).thenCompose(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$SN9yaWNS_l22tvFhqbh85_f_biA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return RemovalManagerTask.this.lambda$createTaskFuture$15$RemovalManagerTask((List) obj);
            }
        }).thenApply((Function) new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$U04uGSfRRYu_VXx2lNl0nWGf2r8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return RemovalManagerTask.lambda$createTaskFuture$16((List) obj);
            }
        }).exceptionally(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$JtAXaNaStyKt0XmL748Amkl4nt0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return RemovalManagerTask.this.lambda$createTaskFuture$17$RemovalManagerTask((Throwable) obj);
            }
        });
    }

    public /* synthetic */ GraphQLQueryAppSafetyClient lambda$createTaskFuture$8$RemovalManagerTask() {
        if (isCancelled().booleanValue()) {
            return null;
        }
        try {
            return this.graphQLClientFactoryFn.create(this.context);
        } catch (Exception e) {
            throw new CompletionException(e);
        }
    }

    public /* synthetic */ CompletionStage lambda$createTaskFuture$9$RemovalManagerTask(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
        this.removalSpecTask = this.removalSpecificationTaskFactoryFn.create(graphQLQueryAppSafetyClient);
        return this.removalSpecTask.startTask();
    }

    public /* synthetic */ List lambda$createTaskFuture$11$RemovalManagerTask(Map map, final GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
        return (List) map.entrySet().stream().map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$8DgH2NWrr9PES2NiAbKV51jN5Xw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return RemovalManagerTask.this.lambda$createTaskFuture$10$RemovalManagerTask(graphQLQueryAppSafetyClient, (Map.Entry) obj);
            }
        }).collect(Collectors.toList());
    }

    public /* synthetic */ InterruptibleTask lambda$createTaskFuture$10$RemovalManagerTask(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, Map.Entry entry) {
        if (Logger.DEBUG_INTERNAL) {
            Logger.d("RemoteRemoval", PREFIX, String.format("Initializing removal task of type %s for %d removal specifications", entry.getKey(), Integer.valueOf(((List) entry.getValue()).size())));
        }
        return createRemovalTaskFromSpecification((RemovalType) entry.getKey(), (List) entry.getValue(), graphQLQueryAppSafetyClient);
    }

    public /* synthetic */ CompletionStage lambda$createTaskFuture$15$RemovalManagerTask(List list) {
        this.removalTasks = list;
        final List list2 = (List) list.stream().map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$ijLqK9r5MzZiJat9_0b3WmQQe1Q
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                CompletableFuture startTask;
                startTask = ((InterruptibleTask) obj).startTask();
                return startTask;
            }
        }).collect(Collectors.toList());
        return CompletableFuture.allOf((CompletableFuture[]) list2.toArray(new CompletableFuture[list2.size()])).thenApply(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$D_Y_09pjfC8aQsXt3NDSwI9pQxo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return RemovalManagerTask.lambda$createTaskFuture$14(list2, (Void) obj);
            }
        });
    }

    static /* synthetic */ List lambda$createTaskFuture$14(List list, Void r1) {
        return (List) list.stream().map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalManagerTask$3WK0WTRIyZmnLcupFJeInopL3yw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return RemovalManagerTask.lambda$createTaskFuture$13((CompletableFuture) obj);
            }
        }).collect(Collectors.toList());
    }

    static /* synthetic */ Boolean lambda$createTaskFuture$13(CompletableFuture completableFuture) {
        return (Boolean) completableFuture.join();
    }

    static /* synthetic */ Boolean lambda$createTaskFuture$16(List list) {
        boolean contains = list.contains(true);
        if (Logger.DEBUG_INTERNAL) {
            Logger.d("RemoteRemoval", PREFIX, contains ? "Some sub removal task(s) need to be rescheduled" : "All sub removal tasks completed successfully");
        }
        return Boolean.valueOf(contains);
    }

    public /* synthetic */ Boolean lambda$createTaskFuture$17$RemovalManagerTask(Throwable th) {
        if (Logger.DEBUG_INTERNAL) {
            Logger.e("RemoteRemoval", PREFIX, "The main removal job failed.", th);
        }
        try {
            logServiceFailure(th);
        } catch (Exception e) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.w("RemoteRemoval", PREFIX, String.format("Sending telemetry failed for the removal job failure '%s'", th.getMessage()), e);
            }
        }
        return true;
    }
}
