package com.oculus.common.sharing.graphql.fetcher;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.SuppressLint;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.common.sharing.utils.VrMediaAutoSyncUtils;
import com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQuery;
import com.oculus.graphql.oculus.sharing.queries.GetDeviceManifestQueryResponse;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceManifestFetcher {
    private static final String TAG = "DeviceManifestFetcher";

    @Nullable
    private String mDeviceManifestId;
    private String mSerial = BuildSerialUtil.getSerial();
    private final VrMediaAutoSyncUtils mVrMediaAutoSyncUtils;

    public DeviceManifestFetcher(VrMediaAutoSyncUtils vrMediaAutoSyncUtils) {
        this.mVrMediaAutoSyncUtils = vrMediaAutoSyncUtils;
    }

    @SuppressLint
    public void fetchDeviceManifestId(final Consumer<String> consumer) {
        String str = this.mSerial;
        if (str == null || str.equals(BuildSerialUtil.PERMISSION_DENIED) || this.mSerial.equals("unknown")) {
            Log.w(TAG, "Unable to get device serial");
            return;
        }
        if (this.mDeviceManifestId != null) {
            Log.d(TAG, "Device Manifest already get: " + this.mDeviceManifestId);
            consumer.accept(this.mDeviceManifestId);
            return;
        }
        this.mVrMediaAutoSyncUtils.createGraphQLExecutor().fetchOculusResponse("GetDeviceManifestId", GetDeviceManifestQuery.create().build(), new FutureCallback<IGraphQLResult<GetDeviceManifestQueryResponse>>() { // from class: com.oculus.common.sharing.graphql.fetcher.DeviceManifestFetcher.1
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(@Nullable IGraphQLResult<GetDeviceManifestQueryResponse> iGraphQLResult) {
                DeviceManifestFetcher deviceManifestFetcher = DeviceManifestFetcher.this;
                deviceManifestFetcher.mDeviceManifestId = DeviceManifestFetcher.findDeviceManifesId(iGraphQLResult, deviceManifestFetcher.mSerial);
                Log.d(DeviceManifestFetcher.TAG, "Device Manifest Id is: " + DeviceManifestFetcher.this.mDeviceManifestId);
                consumer.accept(DeviceManifestFetcher.this.mDeviceManifestId);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                Log.d(DeviceManifestFetcher.TAG, "Failed to fetch manifest id. " + th);
            }
        });
    }

    @VisibleForTesting
    static String findDeviceManifesId(@Nullable IGraphQLResult<GetDeviceManifestQueryResponse> iGraphQLResult, final String str) {
        return (String) Optional.ofNullable((GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node) ((ImmutableList) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$VCRAljjTJxpywdeXarfP67hpDrM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (GetDeviceManifestQueryResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$1ipibaKrWF3o-vBxp4XtrgYkfKA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((GetDeviceManifestQueryResponse) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$QQfnFdszOIJ_uGh6SYVN81TTSYo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((GetDeviceManifestQueryResponse.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$-x6Ab1wkd0obMDeNBaz5HkvgKiI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((GetDeviceManifestQueryResponse.Viewer.User) obj).getHmds();
            }
        }).map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$g3vI4mSjHgWGAlHlW06yjB7W1TM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((GetDeviceManifestQueryResponse.Viewer.User.Hmds) obj).getEdges();
            }
        }).orElse(ImmutableList.of())).stream().map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$cJ_ofDVirw9cs67Ewx-BHTLfdSw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges) obj).getNode();
            }
        }).filter(new Predicate() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$DeviceManifestFetcher$XLliYF30HoBu6Zng5--98mni5fM
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return DeviceManifestFetcher.lambda$findDeviceManifesId$0(str, (GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node) obj);
            }
        }).findAny().orElse(null)).map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$hSvkNppcLyTJqEarxXT6CRa_Arw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node) obj).getDeviceManifest();
            }
        }).map(new Function() { // from class: com.oculus.common.sharing.graphql.fetcher.-$$Lambda$o0KmMbXFG1j6fHSF0R0PX37FiFo
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node.DeviceManifest) obj).getId();
            }
        }).orElse("");
    }

    static /* synthetic */ boolean lambda$findDeviceManifesId$0(String str, GetDeviceManifestQueryResponse.Viewer.User.Hmds.Edges.Node node) {
        return node != null && str.equals(node.getHmdSerial());
    }

    public void setSerial(String str) {
        this.mSerial = str;
    }

    @VisibleForTesting
    void setDeviceManifestId(String str) {
        this.mDeviceManifestId = str;
    }

    @Nullable
    @VisibleForTesting
    String getDeviceManifestId() {
        return this.mDeviceManifestId;
    }
}
