package com.oculus.ocms.installer2;

import android.os.ResultReceiver;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import java.util.List;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u0000 \u00162\u00020\u0001:\u0007\u0015\u0016\u0017\u0018\u0019\u001a\u001bB?\b\u0004\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0004\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0004\u0012\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\u0002\u0010\u000bR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0013\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0013\u0010\b\u001a\u0004\u0018\u00010\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0007\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0013\u0082\u0001\u0006\u001c\u001d\u001e\u001f !¨\u0006\""}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData;", "", "packageNames", "", "", "action", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "requestUUID", "requestOrigin", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "getAction", "()Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "getCallback", "()Landroid/os/ResultReceiver;", "getPackageNames", "()Ljava/util/List;", "getRequestOrigin", "()Ljava/lang/String;", "getRequestUUID", "CancelRequestData", "Companion", "InstallRequestData", "PauseRequestData", "ResumeRequestData", "UninstallAssetRequestData", "UninstallRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$CancelRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallRequestData;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class InstallerRequestData {

    @NotNull
    public final InstallRequestAction action;

    @Nullable
    public final ResultReceiver callback;

    @NotNull
    public final List<String> packageNames;

    @Nullable
    public final String requestOrigin;

    @NotNull
    public final String requestUUID;

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$CancelRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class CancelRequestData extends InstallerRequestData {
    }

    @Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0004\u0010\u0011\u0012\u0013BA\b\u0004\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\b\u001a\u00020\u0004\u0012\b\u0010\t\u001a\u0004\u0018\u00010\n\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rR\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f\u0082\u0001\u0004\u0014\u0015\u0016\u0017¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "action", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "requestPriority", "Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "(Ljava/util/List;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;Lcom/oculus/ocms/installer2/common/InstallTaskPriority;)V", "getRequestPriority", "()Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "DLCRequestData", "HighRequestData", "NormalRequestData", "UserPreemptRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$DLCRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$HighRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$NormalRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$UserPreemptRequestData;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static abstract class InstallRequestData extends InstallerRequestData {

        @NotNull
        public final InstallTaskPriority requestPriority;

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B=\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010\nR\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\r\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$DLCRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "assetList", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Landroid/os/ResultReceiver;)V", "getAssetList", "()Ljava/util/List;", "packageName", "getPackageName", "()Ljava/lang/String;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
        public static final class DLCRequestData extends InstallRequestData {

            @NotNull
            public final List<String> assetList;
        }

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$HighRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
        public static final class HighRequestData extends InstallRequestData {
        }

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$NormalRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
        public static final class NormalRequestData extends InstallRequestData {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
            public NormalRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
                super(resultReceiver, InstallRequestAction.Start, InstallTaskPriority.Normal, str, str2, list);
                C03900dT.A01(3, str2);
            }
        }

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$UserPreemptRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
        public static final class UserPreemptRequestData extends InstallRequestData {
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;Lcom/oculus/ocms/installer2/common/InstallTaskPriority;)V */
        public InstallRequestData(ResultReceiver resultReceiver, InstallRequestAction installRequestAction, InstallTaskPriority installTaskPriority, String str, String str2, List list) {
            super(resultReceiver, installRequestAction, str2, str, list);
            this.requestPriority = installTaskPriority;
        }
    }

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class PauseRequestData extends InstallerRequestData {
        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
        public PauseRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
            super(resultReceiver, InstallRequestAction.Pause, str2, str, list);
        }
    }

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class ResumeRequestData extends InstallerRequestData {
    }

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B=\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010\nR\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\r\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "assetList", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Landroid/os/ResultReceiver;)V", "getAssetList", "()Ljava/util/List;", "packageName", "getPackageName", "()Ljava/lang/String;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class UninstallAssetRequestData extends InstallerRequestData {

        @NotNull
        public final List<String> assetList;
    }

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B?\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010\fR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\t\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\u000e¨\u0006\u000f"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "deletePWAData", "", "isForced", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;ZZLandroid/os/ResultReceiver;)V", "getDeletePWAData", "()Z", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class UninstallRequestData extends InstallerRequestData {
        public final boolean deletePWAData;
        public final boolean isForced;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
    public InstallerRequestData(ResultReceiver resultReceiver, InstallRequestAction installRequestAction, String str, String str2, List list) {
        this.packageNames = list;
        this.action = installRequestAction;
        this.requestUUID = str;
        this.requestOrigin = str2;
        this.callback = resultReceiver;
    }
}
