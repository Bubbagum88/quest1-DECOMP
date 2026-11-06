package com.oculus.ocms.installer2.entitlement_ext;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.google.common.collect.ImmutableList;
import com.oculus.library.model.App;
import com.oculus.library.sync.LibrarySyncMutationParams;
import com.oculus.libraryapi.OVRLibrary;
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
import kotlin.AnonymousClass005;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0J6;
import kotlin.C0J7;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C1CJ;
import kotlin.C1Rv;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010$\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\u0018\u0000 \"2\u00020\u0001:\u0001\"B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004JL\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u00062\u0006\u0010\t\u001a\u00020\n2\f\u0010\u000b\u001a\b\u0012\u0004\u0012\u00020\u00070\f2\u0006\u0010\r\u001a\u00020\u00072\b\u0010\u000e\u001a\u0004\u0018\u00010\u00072\u0010\b\u0002\u0010\u000f\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\fJ*\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u00072\u0006\u0010\u0015\u001a\u00020\u0016H\u0002J\u0018\u0010\u0017\u001a\u0004\u0018\u00010\u00122\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u0007JB\u0010\u0018\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\b0\u00062\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u00072\b\u0010\u000e\u001a\u0004\u0018\u00010\u00072\f\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u00070\fJ\"\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\r\u001a\u00020\u00072\u0006\u0010\u001c\u001a\u00020\u0010H\u0007J\u0014\u0010\u001d\u001a\u0004\u0018\u00010\u00122\b\u0010\u001e\u001a\u0004\u0018\u00010\u001fH\u0007J6\u0010 \u001a\u00020!2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u0013\u001a\u00020\u00072\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\b\u0010\r\u001a\u0004\u0018\u00010\u00072\b\u0010\u000e\u001a\u0004\u0018\u00010\u0007H\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcom/oculus/ocms/installer2/entitlement_ext/EntitlementExt;", "", "ovrLibrary", "Lcom/oculus/libraryapi/OVRLibrary;", "(Lcom/oculus/libraryapi/OVRLibrary;)V", "fetchAppUpdateInfo", "", "", "Lcom/oculus/ocms/installer2/entitlement_ext/InstallData;", "context", "Landroid/content/Context;", "packageNames", "", "installRequestId", "requestOrigin", "apps", "Lcom/oculus/library/model/App;", "fetchBinary", "Lcom/oculus/ocms/installer2/entitlement_ext/AppBinary;", "packageName", "appId", LibrarySyncMutationParams.PARAM_VERSION_CODE, "", "fetchBinaryForPackage", "fetchDLCUpdateInfo", "assetList", "fetchQ4BAppData", "Lcom/oculus/ocms/installer2/entitlement_ext/Q4bAppInstallData;", ErrorReportingConstants.APP_NAME_KEY, "getBinary", "binary", "Lcom/oculus/ocms/net/graphql/AndroidBinaryCombined;", "isInstalledApkSignatureMatch", "", "Companion", "fbandroid.java.com.oculus.ocms.installer2.entitlement_ext.entitlement_ext"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class EntitlementExt {

    @NotNull
    public static final String TAG = "EntitlementExt";
    public static volatile EntitlementExt entitlementExtInstance;

    @NotNull
    public final OVRLibrary ovrLibrary;

    @NotNull
    public final Map<String, InstallData> A02(@NotNull Context context, @NotNull String str, @NotNull String str2, @Nullable String str3, @NotNull List<String> list) {
        StringBuilder sbA0W;
        String str4;
        C0Z0.A06(context, 0);
        C04780kz.A1K(str, str2);
        C0Z0.A06(list, 4);
        App appA0A = this.ovrLibrary.A0A(str);
        if (appA0A == null) {
            sbA0W = AnonymousClass000.A0U();
            str4 = "fetchDLCUpdateInfo(): unable to locate target app (";
        } else {
            String str5 = appA0A.id;
            C0Z0.A02(str5);
            AppBinary appBinaryA00 = A00(context, str, str5, appA0A.versionCode);
            if (appBinaryA00 != null) {
                Set setA06 = AnonymousClass005.A06(list);
                List<AssetFile> list2 = appBinaryA00.assetFiles;
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                for (Object obj : list2) {
                    AssetFile assetFile = (AssetFile) obj;
                    if (setA06.contains(assetFile.id) || setA06.contains(assetFile.fileName)) {
                        arrayListA0c.add(obj);
                    }
                }
                if (!arrayListA0c.isEmpty()) {
                    DLCInstallData dLCInstallData = new DLCInstallData(appBinaryA00, Long.valueOf(appA0A.versionCode), Long.valueOf(appBinaryA00.targetVersion), C1Rv.A01(), str2, str3, arrayListA0c);
                    LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
                    linkedHashMapA0v.put(str, dLCInstallData);
                    return linkedHashMapA0v;
                }
                sbA0W = AnonymousClass000.A0W(list, "fetchDLCUpdateInfo(): no assets found in [");
                sbA0W.append("] that match any assets in [");
                sbA0W.append(appBinaryA00.assetFiles);
                sbA0W.append("] for ");
                sbA0W.append(str);
                sbA0W.append('!');
                C0LP.A0K(TAG, sbA0W.toString());
                C0J6 c0j6 = C0J6.A00;
                C0Z0.A08(c0j6, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
                return c0j6;
            }
            sbA0W = AnonymousClass000.A0U();
            str4 = "fetchDLCUpdateInfo(): Unable to fetch app binary for (";
        }
        C04780kz.A1R(str4, str, "), returning", sbA0W);
        C0LP.A0K(TAG, sbA0W.toString());
        C0J6 c0j62 = C0J6.A00;
        C0Z0.A08(c0j62, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return c0j62;
    }

    /* JADX WARN: Removed duplicated region for block: B:36:0x00fb  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00c5 A[EDGE_INSN: B:41:0x00c5->B:26:0x00c5 BREAK  A[LOOP:0: B:13:0x0084->B:42:?], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:42:? A[LOOP:0: B:13:0x0084->B:42:?, LOOP_END, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final com.oculus.ocms.installer2.entitlement_ext.AppBinary A00(android.content.Context r7, java.lang.String r8, java.lang.String r9, long r10) {
        /*
            Method dump skipped, instructions count: 255
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocms.installer2.entitlement_ext.EntitlementExt.A00(android.content.Context, java.lang.String, java.lang.String, long):com.oculus.ocms.installer2.entitlement_ext.AppBinary");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @VisibleForTesting
    @Nullable
    public static final AppBinary A01(@Nullable AndroidBinaryCombined androidBinaryCombined) {
        AssetFile assetFile;
        List listA0y;
        ImmutableList immutableListA0E;
        Object obj;
        if (androidBinaryCombined != 0) {
            try {
                C1CJ c1cj = (C1CJ) androidBinaryCombined;
                String strA0I = C1CJ.A04(c1cj).A0I("package_name");
                if (strA0I == null) {
                    strA0I = "<package_name>";
                }
                String strA0I2 = C1CJ.A04(c1cj).A0I("id");
                C0Z0.A05(strA0I2);
                String strA0I3 = C1CJ.A04(c1cj).A0I("file_name");
                C0Z0.A05(strA0I3);
                long jA01 = C1CJ.A01(C1CJ.A04(c1cj));
                Object obj2 = (AndroidBinaryOBB.ObbBinary) new AndroidBinaryOBBImpl(c1cj.mRawModel).A0D(AndroidBinaryOBBImpl.ObbBinary.class, "obb_binary");
                if (obj2 != null) {
                    C1CJ c1cj2 = (C1CJ) obj2;
                    String strA07 = C1CJ.A07(c1cj2, "id");
                    String strA072 = C1CJ.A07(c1cj2, "file_name");
                    String strA073 = C1CJ.A07(c1cj2, "uri");
                    long jA012 = C1CJ.A01(c1cj2);
                    String strA0I4 = c1cj2.A0I("checksum_hash");
                    if (strA0I4 == null) {
                        strA0I4 = "";
                    }
                    assetFile = new AssetFile(strA0I, strA07, strA072, strA073, strA0I4, jA012);
                } else {
                    assetFile = null;
                }
                Object objA02 = C1CJ.A02(c1cj);
                if (objA02 == null || (immutableListA0E = ((C1CJ) objA02).A0E(AndroidBinaryAssetsImpl.AssetFiles.Edges.class, "edges")) == null) {
                    listA0y = C0J7.A00;
                } else {
                    ArrayList<Object> arrayListA0c = AnonymousClass000.A0c();
                    Iterator it = immutableListA0E.iterator();
                    while (it.hasNext()) {
                        Object obj3 = (AndroidBinaryAssets.AssetFiles.Edges) it.next();
                        if (obj3 != null && (obj = (AndroidBinaryAssets.AssetFiles.Edges.Node) ((C1CJ) obj3).A0D(AndroidBinaryAssetsImpl.AssetFiles.Edges.Node.class, "node")) != null) {
                            arrayListA0c.add(new AssetFileCombinedImpl(((C1CJ) obj).mRawModel));
                        }
                    }
                    listA0y = C04780kz.A0y(arrayListA0c);
                    for (Object obj4 : arrayListA0c) {
                        C0Z0.A01(obj4);
                        C1CJ c1cj3 = (C1CJ) obj4;
                        String strA074 = C1CJ.A07(new AssetFileRequiredFieldsImpl(c1cj3.mRawModel), "id");
                        String strA075 = C1CJ.A07(new AssetFileRequiredFieldsImpl(c1cj3.mRawModel), "file_name");
                        String strA076 = C1CJ.A07(new AssetFileRequiredFieldsImpl(c1cj3.mRawModel), "uri");
                        long jA013 = C1CJ.A01(C1CJ.A06(c1cj3));
                        String strA0I5 = C1CJ.A06(c1cj3).A0I("checksum_hash");
                        if (strA0I5 == null) {
                            strA0I5 = "";
                        }
                        listA0y.add(new AssetFile(strA0I, strA074, strA075, strA076, strA0I5, jA013));
                    }
                }
                return new AppBinary(assetFile, strA0I, strA0I2, strA0I3, listA0y, jA01, C1CJ.A04(c1cj).mRawModel.optInt("version_code"));
            } catch (NullPointerException e) {
                C0LP.A0M(TAG, "Unable to parse binary information data, returning null", e);
            }
        }
        return null;
    }

    public EntitlementExt(@NotNull OVRLibrary oVRLibrary) {
        this.ovrLibrary = oVRLibrary;
    }
}
