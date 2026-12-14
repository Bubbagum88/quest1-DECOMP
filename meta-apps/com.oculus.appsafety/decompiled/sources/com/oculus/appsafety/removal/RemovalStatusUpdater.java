package com.oculus.appsafety.removal;

import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.common.Logger;
import com.oculus.appsafety.removal.RemovalSpecificationResult;
import java.util.concurrent.CompletableFuture;
import java.util.function.Supplier;
import oculus.internal.functional.Pair;

/* loaded from: classes.dex */
public class RemovalStatusUpdater {
    private static final String PREFIX = "RemovalStatusUpdater";
    private static final String TAG = "RemoteRemoval";
    private final GraphQLQueryAppSafetyClient client;

    public RemovalStatusUpdater(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) {
        this.client = graphQLQueryAppSafetyClient;
    }

    public CompletableFuture<Pair<RemovalSpecificationResult.StatusUpdateResult, String>> createStatusUpdateFuture(final RemovalStatusUpdate removalStatusUpdate) {
        return CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalStatusUpdater$Bw66YNMzQxyt-kABqdH4AcK8Lxw
            @Override // java.util.function.Supplier
            public final Object get() {
                return RemovalStatusUpdater.this.lambda$createStatusUpdateFuture$0$RemovalStatusUpdater(removalStatusUpdate);
            }
        });
    }

    public /* synthetic */ Pair lambda$createStatusUpdateFuture$0$RemovalStatusUpdater(RemovalStatusUpdate removalStatusUpdate) {
        try {
            try {
                this.client.updateRemoteRemovalStatus(Long.parseLong(removalStatusUpdate.spec.removalSpecIdentifier), removalStatusUpdate.removalStatus.id());
                return new Pair(RemovalSpecificationResult.StatusUpdateResult.SUCCEEDED, (Object) null);
            } catch (Exception e) {
                return new Pair(RemovalSpecificationResult.StatusUpdateResult.FAILED, e.getMessage());
            }
        } catch (NumberFormatException e2) {
            String format = String.format("Specification id is not valid: %s", removalStatusUpdate.spec.removalSpecIdentifier);
            if (Logger.DEBUG_INTERNAL) {
                Logger.d("RemoteRemoval", PREFIX, format, e2);
            }
            return new Pair(RemovalSpecificationResult.StatusUpdateResult.SKIPPED, format);
        }
    }
}
