package com.oculus.ocms.installer2.entitlement_ext;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.google.common.collect.ImmutableList;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.library.model.App;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.ocms.entitlements.data.localapp.LocalAppDatabaseConstants;
import com.oculus.ocms.net.graphql.AndroidBinaryAssets;
import com.oculus.ocms.net.graphql.AndroidBinaryAssetsImpl;
import com.oculus.ocms.net.graphql.AndroidBinaryCombined;
import com.oculus.ocms.net.graphql.AndroidBinaryOBB;
import com.oculus.ocms.net.graphql.AndroidBinaryOBBImpl;
import com.oculus.ocms.net.graphql.AssetFileCombinedImpl;
import com.oculus.ocms.net.graphql.AssetFileRequiredFieldsImpl;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass006;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0E2;
import kotlin.C0E3;
import kotlin.C0Qr;
import kotlin.C1Tx;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u0000 \"2\u00020\u0001:\u0001\"B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004JL\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u00062\u0006\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00070\f2\u0006\u0010\r\u001a\u00020\u00072\b\u0010\u000e\u001a\u0004\u0018\u00010\u00072\u0010\b\u0002\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\fJ*\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u00072\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u0018\u0010\u0017\u001a\u0004\u0018\u00010\u00122\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u0007JB\u0010\u0018\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u00062\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u00072\b\u0010\u000e\u001a\u0004\u0018\u00010\u00072\f\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u00070\fJ\"\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\r\u001a\u00020\u00072\u0006\u0010\u001c\u001a\u00020\u0010H\u0007J\u0014\u0010\u001d\u001a\u0004\u0018\u00010\u00122\b\u0010\u001e\u001a\u0004\u0018\u00010\u001fH\u0007J6\u0010 \u001a\u00020!2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u00072\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\b\u0010\r\u001a\u0004\u0018\u00010\u00072\b\u0010\u000e\u001a\u0004\u0018\u00010\u0007H\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/EntitlementExt;", "", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "(Lcom/oculus/libraryapi/OVRLibrary;)V", "fetchAppUpdateInfo", "", "", "Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "context", "Landroid/content/Context;", "packageNames", "", "installRequestId", "requestOrigin", "apps", "Lcom/oculus/library/model/App;", "fetchBinary", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "packageName", "appId", LibrarySyncMutationParams.PARAM_VERSION_CODE, "", "fetchBinaryForPackage", "fetchDLCUpdateInfo", "assetList", "fetchQ4BAppData", "Lcom/oculus/ocms/installer2/entitlement_ext/Q4bAppInstallData;", ErrorReportingConstants.APP_NAME_KEY, "getBinary", "binary", "Lcom/oculus/ocms/net/graphql/AndroidBinaryCombined;", "isInstalledApkSignatureMatch", "", "Companion", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class EntitlementExt {

    @NotNull
    public static final String TAG = "EntitlementExt";
    public static volatile EntitlementExt entitlementExtInstance;

    @NotNull
    public final OVRLibrary ovrLibrary;

    @NotNull
    public final Map<String, InstallData> A02(@NotNull Context context, @NotNull String str, @NotNull String str2, @Nullable String str3, @NotNull List<String> list) {
        StringBuilder sbA0d;
        String str4;
        C03900dT.A01(0, context);
        C08520qb.A1F(str, str2);
        C03900dT.A01(4, list);
        App appA02 = this.ovrLibrary.A02(str);
        if (appA02 == null) {
            sbA0d = AnonymousClass000.A0b();
            str4 = "fetchDLCUpdateInfo(): unable to locate target app (";
        } else {
            String str5 = appA02.id;
            C03900dT.A02(str5);
            AppBinary appBinaryA00 = A00(context, str, str5, appA02.versionCode);
            if (appBinaryA00 != null) {
                Set setA04 = AnonymousClass006.A04(list);
                List<AssetFile> list2 = appBinaryA00.assetFiles;
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                for (Object obj : list2) {
                    AssetFile assetFile = (AssetFile) obj;
                    if (setA04.contains(assetFile.id) || setA04.contains(assetFile.fileName)) {
                        arrayListA0j.add(obj);
                    }
                }
                if (!arrayListA0j.isEmpty()) {
                    String strA0g = C08530qc.A0g();
                    C03900dT.A03(strA0g);
                    DLCInstallData dLCInstallData = new DLCInstallData(appBinaryA00, Long.valueOf(appA02.versionCode), Long.valueOf(appBinaryA00.targetVersion), strA0g, str2, str3, arrayListA0j);
                    LinkedHashMap linkedHashMapA0r = C08540qd.A0r();
                    linkedHashMapA0r.put(str, dLCInstallData);
                    return linkedHashMapA0r;
                }
                sbA0d = AnonymousClass000.A0d(list, "fetchDLCUpdateInfo(): no assets found in [");
                sbA0d.append("] that match any assets in [");
                sbA0d.append(appBinaryA00.assetFiles);
                sbA0d.append("] for ");
                sbA0d.append(str);
                sbA0d.append('!');
                C0Qr.A0F(TAG, sbA0d.toString());
                C0E2 c0e2 = C0E2.A00;
                C03900dT.A08(c0e2, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
                return c0e2;
            }
            sbA0d = AnonymousClass000.A0b();
            str4 = "fetchDLCUpdateInfo(): Unable to fetch app binary for (";
        }
        C08540qd.A1O(str4, str, "), returning", sbA0d);
        C0Qr.A0F(TAG, sbA0d.toString());
        C0E2 c0e22 = C0E2.A00;
        C03900dT.A08(c0e22, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return c0e22;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x0113  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00dd A[EDGE_INSN: B:41:0x00dd->B:26:0x00dd BREAK  A[LOOP:0: B:13:0x009c->B:42:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:? A[LOOP:0: B:13:0x009c->B:42:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.oculus.ocms.installer2.entitlement_ext.AppBinary A00(android.content.Context r7, java.lang.String r8, java.lang.String r9, long r10) {
        /*
            Method dump skipped, instructions count: 279
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.entitlement_ext.EntitlementExt.A00(android.content.Context, java.lang.String, java.lang.String, long):com.oculus.ocms.installer2.entitlement_ext.AppBinary");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    @Nullable
    public static final AppBinary A01(@Nullable AndroidBinaryCombined androidBinaryCombined) {
        AssetFile assetFile;
        List listA0q;
        ImmutableList immutableListA0D;
        Object obj;
        if (androidBinaryCombined != 0) {
            try {
                C1Tx c1Tx = (C1Tx) androidBinaryCombined;
                String strA0H = C1Tx.A04(c1Tx).A0H("package_name");
                if (strA0H == null) {
                    strA0H = "<package_name>";
                }
                String strA0H2 = C1Tx.A04(c1Tx).A0H("id");
                C03900dT.A06(strA0H2);
                String strA0H3 = C1Tx.A04(c1Tx).A0H("file_name");
                C03900dT.A06(strA0H3);
                long jA01 = C1Tx.A01(C1Tx.A04(c1Tx));
                Object obj2 = (AndroidBinaryOBB.ObbBinary) new AndroidBinaryOBBImpl(c1Tx.mRawModel).A0C(AndroidBinaryOBBImpl.ObbBinary.class, "obb_binary");
                if (obj2 != null) {
                    C1Tx c1Tx2 = (C1Tx) obj2;
                    String strA07 = C1Tx.A07(c1Tx2, "id");
                    String strA072 = C1Tx.A07(c1Tx2, "file_name");
                    String strA073 = C1Tx.A07(c1Tx2, "uri");
                    long jA012 = C1Tx.A01(c1Tx2);
                    String strA0H4 = c1Tx2.A0H("checksum_hash");
                    if (strA0H4 == null) {
                        strA0H4 = "";
                    }
                    assetFile = new AssetFile(strA0H, strA07, strA072, strA073, strA0H4, jA012);
                } else {
                    assetFile = null;
                }
                Object objA02 = C1Tx.A02(c1Tx);
                if (objA02 == null || (immutableListA0D = ((C1Tx) objA02).A0D(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges")) == null) {
                    listA0q = C0E3.A00;
                } else {
                    ArrayList<Object> arrayListA0j = AnonymousClass000.A0j();
                    Iterator it = immutableListA0D.iterator();
                    while (it.hasNext()) {
                        Object obj3 = (AndroidBinaryAssets.AssetFiles.Edges) it.next();
                        if (obj3 != null && (obj = (AndroidBinaryAssets.AssetFiles.Edges.Node) ((C1Tx) obj3).A0C(AndroidBinaryAssetsImpl.AssetFiles.Edges.Node.class, "node")) != null) {
                            arrayListA0j.add(new AssetFileCombinedImpl(((C1Tx) obj).mRawModel));
                        }
                    }
                    listA0q = C08520qb.A0q(arrayListA0j);
                    for (Object obj4 : arrayListA0j) {
                        if (obj4 == null) {
                            C03900dT.A09("CHECK_CAST");
                            throw null;
                        }
                        C1Tx c1Tx3 = (C1Tx) obj4;
                        String strA074 = C1Tx.A07(new AssetFileRequiredFieldsImpl(c1Tx3.mRawModel), "id");
                        String strA075 = C1Tx.A07(new AssetFileRequiredFieldsImpl(c1Tx3.mRawModel), "file_name");
                        String strA076 = C1Tx.A07(new AssetFileRequiredFieldsImpl(c1Tx3.mRawModel), "uri");
                        long jA013 = C1Tx.A01(C1Tx.A06(c1Tx3));
                        String strA0H5 = C1Tx.A06(c1Tx3).A0H("checksum_hash");
                        if (strA0H5 == null) {
                            strA0H5 = "";
                        }
                        listA0q.add(new AssetFile(strA0H, strA074, strA075, strA076, strA0H5, jA013));
                    }
                }
                return new AppBinary(assetFile, strA0H, strA0H2, strA0H3, listA0q, jA01, C1Tx.A04(c1Tx).mRawModel.optInt(LocalAppDatabaseConstants.COLUMN_VERSION_CODE));
            } catch (NullPointerException e) {
                C0Qr.A0H(TAG, "Unable to parse binary information data, returning null", e);
            }
        }
        return null;
    }

    public EntitlementExt(@NotNull OVRLibrary oVRLibrary) {
        this.ovrLibrary = oVRLibrary;
    }
}
