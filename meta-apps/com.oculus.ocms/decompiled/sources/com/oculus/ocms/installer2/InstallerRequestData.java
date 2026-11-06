package com.oculus.ocms.installer2;

import android.os.ResultReceiver;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallTaskPriority;
import java.util.List;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0011\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u0000 \u00162\u00020\u0001:\u0007\u0015\u0016\u0017\u0018\u0019\u001a\u001bB?\b\u0004\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0004\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u0004\u0012\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\u0002\u0010\u000bR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\rR\u0013\u0010\t\u001a\u0004\u0018\u00010\n¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000fR\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0013\u0010\b\u001a\u0004\u0018\u00010\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\u0007\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0013\u0082\u0001\u0006\u001c\u001d\u001e\u001f !¨\u0006\""}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData;", "", "packageNames", "", "", "action", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "requestUUID", "requestOrigin", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "getAction", "()Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "getCallback", "()Landroid/os/ResultReceiver;", "getPackageNames", "()Ljava/util/List;", "getRequestOrigin", "()Ljava/lang/String;", "getRequestUUID", "CancelRequestData", "Companion", "InstallRequestData", "PauseRequestData", "ResumeRequestData", "UninstallAssetRequestData", "UninstallRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$CancelRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallRequestData;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class InstallerRequestData {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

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

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$CancelRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class CancelRequestData extends InstallerRequestData {
        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
        public CancelRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
            super(resultReceiver, InstallRequestAction.Cancel, str2, str, list);
        }
    }

    @Metadata(d1 = {"\u0000X\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J6\u0010\u0003\u001a\u00020\u00042\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u000b\u001a\u00020\u0007JH\u0010\f\u001a\u00060\rj\u0002`\u000e2\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u000b\u001a\u00020\u0007JF\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\u00110\u00062\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u0012\u001a\u00020\u00132\b\b\u0002\u0010\u000b\u001a\u00020\u0007J6\u0010\u0014\u001a\u00020\u00152\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u000b\u001a\u00020\u0007J6\u0010\u0016\u001a\u00020\u00172\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u000b\u001a\u00020\u0007JD\u0010\u0018\u001a\u00020\u00192\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\f\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u000b\u001a\u00020\u0007JJ\u0010\u001a\u001a\u00020\u001b2\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\n2\b\b\u0002\u0010\u001c\u001a\u00020\u00132\b\b\u0002\u0010\u001d\u001a\u00020\u00132\b\b\u0002\u0010\u000b\u001a\u00020\u0007¨\u0006\u001e"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$Companion;", "", "()V", "buildCancelRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$CancelRequestData;", "packageNames", "", "", "requestOrigin", "callback", "Landroid/os/ResultReceiver;", "requestUUID", "buildDLCInstallRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$DLCRequestData;", "Lcom/oculus/ocms/installer2/DLCRequestData;", "assetList", "buildInstallRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "prioritizeRequest", "", "buildPauseRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;", "buildResumeRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;", "buildUninstallAssetRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;", "buildUninstallRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallRequestData;", "deletePWAData", "isForced", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {

        @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[InstallTaskPriority.values().length];
                try {
                    iArr[InstallTaskPriority.High.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[InstallTaskPriority.UserPreempt.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Landroid/os/ResultReceiver;ZLjava/lang/String;)Ljava/util/List<Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;>; */
        /* JADX WARN: Removed duplicated region for block: B:10:0x0029  */
        /* JADX WARN: Removed duplicated region for block: B:12:0x0033  */
        @org.jetbrains.annotations.NotNull
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public static final java.util.List A00(@org.jetbrains.annotations.NotNull android.os.ResultReceiver r7, @org.jetbrains.annotations.Nullable java.lang.String r8, @org.jetbrains.annotations.Nullable java.lang.String r9, java.util.List r10, @org.jetbrains.annotations.NotNull boolean r11) {
            /*
                r4 = 0
                r0 = 4
                kotlin.C0Z0.A06(r9, r0)
                java.util.ArrayList r3 = kotlin.C04780kz.A0y(r10)
                java.util.Iterator r6 = r10.iterator()
            Ld:
                boolean r0 = r6.hasNext()
                if (r0 == 0) goto L54
                java.lang.String r5 = kotlin.AnonymousClass000.A0T(r6)
                java.lang.String r0 = "com.oculus.environment"
                java.util.List r1 = kotlin.C04790l0.A0w(r0)
                boolean r0 = r1 instanceof java.util.Collection
                if (r0 == 0) goto L36
                boolean r0 = r1.isEmpty()
                if (r0 == 0) goto L36
            L27:
                if (r11 == 0) goto L33
                com.oculus.ocms.installer2.common.InstallTaskPriority r0 = com.oculus.ocms.installer2.common.InstallTaskPriority.UserPreempt
            L2b:
                X.0at r0 = kotlin.C04790l0.A0y(r5, r0)
                r3.add(r0)
                goto Ld
            L33:
                com.oculus.ocms.installer2.common.InstallTaskPriority r0 = com.oculus.ocms.installer2.common.InstallTaskPriority.Normal
                goto L2b
            L36:
                java.util.Iterator r2 = r1.iterator()
            L3a:
                boolean r0 = r2.hasNext()
                if (r0 == 0) goto L27
                java.lang.String r1 = kotlin.AnonymousClass000.A0T(r2)
                kotlin.C0Z0.A06(r5, r4)
                r0 = 1
                kotlin.C0Z0.A06(r1, r0)
                boolean r0 = r5.startsWith(r1)
                if (r0 == 0) goto L3a
                com.oculus.ocms.installer2.common.InstallTaskPriority r0 = com.oculus.ocms.installer2.common.InstallTaskPriority.High
                goto L2b
            L54:
                java.util.LinkedHashMap r5 = kotlin.C04790l0.A0v()
                java.util.Iterator r3 = r3.iterator()
            L5c:
                boolean r0 = r3.hasNext()
                if (r0 == 0) goto L7e
                java.lang.Object r2 = r3.next()
                r0 = r2
                X.0at r0 = (kotlin.Pair) r0
                B r1 = r0.second
                java.lang.Object r0 = r5.get(r1)
                if (r0 != 0) goto L78
                java.util.ArrayList r0 = kotlin.AnonymousClass000.A0c()
                r5.put(r1, r0)
            L78:
                java.util.List r0 = (java.util.List) r0
                r0.add(r2)
                goto L5c
            L7e:
                int r0 = r5.size()
                java.util.ArrayList r4 = kotlin.AnonymousClass000.A0d(r0)
                java.util.Iterator r5 = kotlin.AnonymousClass000.A0g(r5)
            L8a:
                boolean r0 = r5.hasNext()
                if (r0 == 0) goto Ld6
                java.util.Map$Entry r0 = kotlin.AnonymousClass000.A0h(r5)
                java.lang.Object r3 = r0.getKey()
                com.oculus.ocms.installer2.common.InstallTaskPriority r3 = (com.oculus.ocms.installer2.common.InstallTaskPriority) r3
                java.lang.Object r0 = r0.getValue()
                java.lang.Iterable r0 = (java.lang.Iterable) r0
                java.util.ArrayList r2 = kotlin.C04780kz.A0y(r0)
                java.util.Iterator r1 = r0.iterator()
            La8:
                boolean r0 = r1.hasNext()
                if (r0 == 0) goto Lba
                java.lang.Object r0 = r1.next()
                X.0at r0 = (kotlin.Pair) r0
                A r0 = r0.first
                r2.add(r0)
                goto La8
            Lba:
                int r0 = r3.ordinal()
                switch(r0) {
                    case 2: goto Lca;
                    case 3: goto Ld0;
                    default: goto Lc1;
                }
            Lc1:
                com.oculus.ocms.installer2.InstallerRequestData$InstallRequestData$NormalRequestData r0 = new com.oculus.ocms.installer2.InstallerRequestData$InstallRequestData$NormalRequestData
                r0.<init>(r7, r8, r9, r2)
            Lc6:
                r4.add(r0)
                goto L8a
            Lca:
                com.oculus.ocms.installer2.InstallerRequestData$InstallRequestData$UserPreemptRequestData r0 = new com.oculus.ocms.installer2.InstallerRequestData$InstallRequestData$UserPreemptRequestData
                r0.<init>(r7, r8, r9, r2)
                goto Lc6
            Ld0:
                com.oculus.ocms.installer2.InstallerRequestData$InstallRequestData$HighRequestData r0 = new com.oculus.ocms.installer2.InstallerRequestData$InstallRequestData$HighRequestData
                r0.<init>(r7, r8, r9, r2)
                goto Lc6
            Ld6:
                com.oculus.ocms.installer2.InstallerRequestData$Companion$buildInstallRequestData$$inlined$sortedByDescending$1 r0 = new com.oculus.ocms.installer2.InstallerRequestData$Companion$buildInstallRequestData$$inlined$sortedByDescending$1
                r0.<init>()
                java.util.List r0 = kotlin.AnonymousClass005.A05(r4, r0)
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.InstallerRequestData.Companion.A00(android.os.ResultReceiver, java.lang.String, java.lang.String, java.util.List, boolean):java.util.List");
        }
    }

    @Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b6\u0018\u00002\u00020\u0001:\u0004\u0010\u0011\u0012\u0013BA\b\u0004\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\b\u001a\u00020\u0004\u0012\b\u0010\t\u001a\u0004\u0018\u00010\n\u0012\u0006\u0010\u000b\u001a\u00020\f¢\u0006\u0002\u0010\rR\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\u000f\u0082\u0001\u0004\u0014\u0015\u0016\u0017¨\u0006\u0018"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "action", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "requestPriority", "Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "(Ljava/util/List;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;Lcom/oculus/ocms/installer2/common/InstallTaskPriority;)V", "getRequestPriority", "()Lcom/oculus/ocms/installer2/common/InstallTaskPriority;", "DLCRequestData", "HighRequestData", "NormalRequestData", "UserPreemptRequestData", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$DLCRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$HighRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$NormalRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$UserPreemptRequestData;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static abstract class InstallRequestData extends InstallerRequestData {

        @NotNull
        public final InstallTaskPriority requestPriority;

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B=\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010\nR\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\r\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$DLCRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "assetList", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Landroid/os/ResultReceiver;)V", "getAssetList", "()Ljava/util/List;", "packageName", "getPackageName", "()Ljava/lang/String;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class DLCRequestData extends InstallRequestData {

            @NotNull
            public final List<String> assetList;

            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Landroid/os/ResultReceiver;)V */
            public DLCRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @NotNull List list, @Nullable List list2) {
                super(resultReceiver, InstallRequestAction.StartNow, InstallTaskPriority.DLCInstall, str, str2, list);
                this.assetList = list2;
            }
        }

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$HighRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class HighRequestData extends InstallRequestData {
            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
            public HighRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
                super(resultReceiver, InstallRequestAction.StartNow, InstallTaskPriority.High, str, str2, list);
            }
        }

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$NormalRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class NormalRequestData extends InstallRequestData {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
            public NormalRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
                super(resultReceiver, InstallRequestAction.Start, InstallTaskPriority.Normal, str, str2, list);
                C0Z0.A06(str2, 3);
            }
        }

        @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData$UserPreemptRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData$InstallRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final class UserPreemptRequestData extends InstallRequestData {
            /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
            public UserPreemptRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
                super(resultReceiver, InstallRequestAction.StartNow, InstallTaskPriority.UserPreempt, str, str2, list);
            }
        }

        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;Lcom/oculus/ocms/installer2/common/InstallTaskPriority;)V */
        public InstallRequestData(ResultReceiver resultReceiver, InstallRequestAction installRequestAction, InstallTaskPriority installTaskPriority, String str, String str2, List list) {
            super(resultReceiver, installRequestAction, str2, str, list);
            this.requestPriority = installTaskPriority;
        }
    }

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$PauseRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class PauseRequestData extends InstallerRequestData {
        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
        public PauseRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
            super(resultReceiver, InstallRequestAction.Pause, str2, str, list);
        }
    }

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B/\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\t¨\u0006\n"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$ResumeRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class ResumeRequestData extends InstallerRequestData {
        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Landroid/os/ResultReceiver;)V */
        public ResumeRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @Nullable List list) {
            super(resultReceiver, InstallRequestAction.Resume, str2, str, list);
        }
    }

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u00002\u00020\u0001B=\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\b\u001a\u0004\u0018\u00010\t¢\u0006\u0002\u0010\nR\u0017\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\r\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u000e\u0010\u000f¨\u0006\u0010"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallAssetRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "assetList", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;Landroid/os/ResultReceiver;)V", "getAssetList", "()Ljava/util/List;", "packageName", "getPackageName", "()Ljava/lang/String;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class UninstallAssetRequestData extends InstallerRequestData {

        @NotNull
        public final List<String> assetList;

        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Landroid/os/ResultReceiver;)V */
        public UninstallAssetRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, @NotNull List list, @Nullable List list2) {
            super(resultReceiver, InstallRequestAction.UninstallAsset, str2, str, list);
            this.assetList = list2;
        }
    }

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\u0018\u00002\u00020\u0001B?\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0004\u0012\u0006\u0010\u0006\u001a\u00020\u0004\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\b\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010\fR\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\t\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\u000e¨\u0006\u000f"}, d2 = {"Lcom/oculus/ocms/installer2/InstallerRequestData$UninstallRequestData;", "Lcom/oculus/ocms/installer2/InstallerRequestData;", "packageNames", "", "", "requestOrigin", "requestUUID", "deletePWAData", "", "isForced", "callback", "Landroid/os/ResultReceiver;", "(Ljava/util/List;Ljava/lang/String;Ljava/lang/String;ZZLandroid/os/ResultReceiver;)V", "getDeletePWAData", "()Z", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class UninstallRequestData extends InstallerRequestData {
        public final boolean deletePWAData;
        public final boolean isForced;

        /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;Ljava/lang/String;ZZLandroid/os/ResultReceiver;)V */
        public UninstallRequestData(@NotNull ResultReceiver resultReceiver, @Nullable String str, @NotNull String str2, List list, boolean z, @Nullable boolean z2) {
            super(resultReceiver, InstallRequestAction.Uninstall, str2, str, list);
            this.deletePWAData = z;
            this.isForced = z2;
        }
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
