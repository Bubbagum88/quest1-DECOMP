package com.oculus.ocms.locationservices.wps.network;

import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteStatement;
import android.util.Base64;
import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.location.platform.wps.core.model.WpsCellSignal;
import com.oculus.graphql.facebook.calls.LocationManagerCellInfo;
import com.oculus.graphql.facebook.calls.RawLocationHistoryWifi;
import com.oculus.graphql.facebook.calls.WpsCellIndexVersion;
import com.oculus.graphql.facebook.calls.WpsIndexLocalizationParams;
import com.oculus.graphql.facebook.calls.WpsWiFiIndexVersion;
import com.oculus.graphql.facebook.executor.FacebookSchemaGraphQLQueryExecutor;
import com.oculus.graphql.facebook.wps.OculusWpsAnonymousLocalIndexQueryImpl;
import com.oculus.graphql.facebook.wps.OculusWpsAnonymousLocalIndexQueryResponse;
import com.oculus.graphql.facebook.wps.OculusWpsAnonymousLocalIndexQueryResponseImpl;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.ocms.library.service.BinaryCheckUpdateIntentService;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C05461Xv;
import kotlin.C06401dt;
import kotlin.C06431dw;
import kotlin.C0LP;
import kotlin.C13n;
import kotlin.C14M;
import kotlin.C14N;
import kotlin.C15M;
import kotlin.C1CJ;
import kotlin.C1Cy;
import kotlin.C1O3;
import kotlin.C1O6;
import kotlin.C1XJ;
import kotlin.C1XN;
import kotlin.C1XT;
import kotlin.C1ZN;
import kotlin.C1ZW;
import kotlin.C1aD;
import kotlin.C1hr;
import kotlin.C1il;
import kotlin.C1jM;
import kotlin.C1kF;
import kotlin.C1kS;
import kotlin.C1kw;
import kotlin.InterfaceC03910iL;

/* loaded from: classes2.dex */
public class OcmsWpsIndexDownloadManager extends C14N {
    public static final String TAG = "OcmsWpsIndexDownloadManager";
    public final C1XT mACSClient;
    public final FacebookSchemaGraphQLQueryExecutor mFacebookSchemaGraphQLQueryExecutor;
    public final C13n mWpsConfig;

    /* renamed from: com.oculus.ocms.locationservices.wps.network.OcmsWpsIndexDownloadManager$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ OcmsWpsIndexDownloadManager this$0;
        public final /* synthetic */ C15M val$callback;
        public final /* synthetic */ C1aD val$locationRequest;

        public AnonymousClass1(C1aD c1aD, C15M c15m, OcmsWpsIndexDownloadManager ocmsWpsIndexDownloadManager) {
            this.this$0 = ocmsWpsIndexDownloadManager;
            this.val$locationRequest = c1aD;
            this.val$callback = c15m;
        }

        public final void A00(C1hr c1hr) {
            int i;
            C1O6 c1o6 = GraphQlCallInput.PARAMS_COLLECTION_POOL;
            String strEncodeToString = Base64.encodeToString(c1hr.A02, 10);
            C1O3 c1o3A01 = c1o6.A01();
            C1O3.A00(c1o3A01, strEncodeToString, ApiResponseConverter.KEY_DATA);
            C1O3.A00(c1o3A01, Base64.encodeToString(c1hr.A03, 10), "tag");
            C1O3.A00(c1o3A01, Base64.encodeToString(c1hr.A01, 10), "aux");
            OculusWpsAnonymousLocalIndexQueryImpl.Builder builder = new OculusWpsAnonymousLocalIndexQueryImpl.Builder();
            C1aD c1aD = this.val$locationRequest;
            List<C1il> list = c1aD.A01;
            ArrayList arrayListA0z = C04780kz.A0z(list);
            for (C1il c1il : list) {
                RawLocationHistoryWifi rawLocationHistoryWifi = new RawLocationHistoryWifi();
                GraphQlCallInput.A05(rawLocationHistoryWifi, c1il.A01, "bssid");
                GraphQlCallInput.A05(rawLocationHistoryWifi, Integer.valueOf(c1il.A00), "frequency_mhz");
                GraphQlCallInput.A05(rawLocationHistoryWifi, Integer.valueOf(((C06431dw) c1il).A00), "strength");
                long j = ((C06431dw) c1il).A01;
                if (Long.valueOf(j) == null) {
                    i = 0;
                } else {
                    long j2 = j / 1000;
                    i = j2 > 2147483647L ? Integer.MAX_VALUE : j2 < LibraryDBContract.VERSION_NOT_INSTALLED ? Integer.MIN_VALUE : (int) j2;
                }
                GraphQlCallInput.A05(rawLocationHistoryWifi, Integer.valueOf(i), "radio_ts");
                GraphQlCallInput.A05(rawLocationHistoryWifi, false, "is_connected");
                arrayListA0z.add(rawLocationHistoryWifi);
            }
            List<WpsCellSignal> list2 = c1aD.A00;
            LocationManagerCellInfo locationManagerCellInfo = new LocationManagerCellInfo();
            ArrayList arrayListA0c = AnonymousClass000.A0c();
            Iterator<WpsCellSignal> it = list2.iterator();
            if (it.hasNext()) {
                it.next();
                C1O3.A00(c1o6.A01(), 0, "age_ms");
                throw AnonymousClass000.A0I("radioType");
            }
            locationManagerCellInfo.A07("scan_results", arrayListA0c);
            WpsIndexLocalizationParams wpsIndexLocalizationParams = new WpsIndexLocalizationParams();
            arrayListA0z.isEmpty();
            if (!arrayListA0z.isEmpty()) {
                wpsIndexLocalizationParams.A07("wifi_scan", arrayListA0z);
            }
            wpsIndexLocalizationParams.A06(locationManagerCellInfo, "cell_info");
            GraphQlCallInput.A05(wpsIndexLocalizationParams, WpsCellIndexVersion.CLIENT_WPS_CELL_INDEX_V2, "version_cell_index");
            GraphQlCallInput.A05(wpsIndexLocalizationParams, WpsWiFiIndexVersion.CLIENT_WPS_WIFI_INDEX_V3, "version_wifi_index");
            C1O3 c1o3A012 = c1o6.A01();
            C1O3.A00(c1o3A012, 100, "max_results");
            C1O3.A00(c1o3A012, Double.valueOf(BinaryCheckUpdateIntentService.INSTALL_CHECK_TIME_WINDOW_MS), "radius");
            C1O3 c1o3A013 = c1o6.A01();
            c1o3A013.A03(c1o3A012, "cell_data");
            C1O3 c1o3A014 = c1o6.A01();
            C1O3.A00(c1o3A014, 250, "max_results");
            C1O3.A00(c1o3A014, Double.valueOf(1000), "radius");
            c1o3A013.A03(c1o3A014, "wifi_data");
            GraphQlCallInput.A00(wpsIndexLocalizationParams).A03(c1o3A013, "bounds");
            builder.mParams.A00.A06(wpsIndexLocalizationParams, "params");
            builder.isParamsSet = true;
            GraphQlCallInput.A00(builder.mParams.A00).A03(c1o3A01, "acs_redemption_message");
            builder.isAcsRedemptionMessageSet = true;
            String str = c1hr.A00;
            builder.mParams.A00("acs_config_id", str);
            builder.isAcsConfigIdSet = AnonymousClass000.A1I(str);
            String str2 = this.this$0.mACSClient.A03;
            builder.mParams.A00("acs_project_name", str2);
            builder.isAcsProjectNameSet = AnonymousClass000.A1I(str2);
            this.this$0.mFacebookSchemaGraphQLQueryExecutor.A2K(builder.A1Q(), new InterfaceC03910iL<IGraphQLResult<OculusWpsAnonymousLocalIndexQueryResponse>>() { // from class: com.oculus.ocms.locationservices.wps.network.OcmsWpsIndexDownloadManager.1.1
                @Override // kotlin.InterfaceC03910iL
                public final void A4c(Throwable th) {
                    C0LP.A0M(OcmsWpsIndexDownloadManager.TAG, "indexDownload: failure", th);
                    C1ZN c1zn = ((C1kF) AnonymousClass1.this.val$callback).A00;
                    C1XN c1xn = new C1XN("Index Download Failed");
                    C1kw c1kw = c1zn.A00;
                    if (c1kw != null) {
                        c1kw.A4o(c1xn);
                    }
                }

                @Override // kotlin.InterfaceC03910iL
                public final /* bridge */ /* synthetic */ void A4w(IGraphQLResult<OculusWpsAnonymousLocalIndexQueryResponse> iGraphQLResult) {
                    C0LP.A0G(OcmsWpsIndexDownloadManager.TAG, "indexDownload: success");
                    String strA0I = ((C1CJ) ((OculusWpsAnonymousLocalIndexQueryResponse.WpsAnonymousLocalIndex) ((C1CJ) ((OculusWpsAnonymousLocalIndexQueryResponse) ((C1Cy) iGraphQLResult).A00)).A0D(OculusWpsAnonymousLocalIndexQueryResponseImpl.WpsAnonymousLocalIndex.class, "wps_anonymous_local_index"))).A0I("wifi_data");
                    List listEmptyList = Collections.emptyList();
                    List listEmptyList2 = Collections.emptyList();
                    if (strA0I != null && !strA0I.isEmpty()) {
                        C1jM c1jM = C06401dt.A00;
                        byte[] bArrDecode = Base64.decode(strA0I, 0);
                        if (bArrDecode.length % 30 != 0) {
                            throw AnonymousClass000.A0G("Unexpected number of bytes");
                        }
                        ByteBuffer byteBufferWrap = ByteBuffer.wrap(bArrDecode);
                        listEmptyList2 = AnonymousClass000.A0c();
                        while (byteBufferWrap.hasRemaining()) {
                            StringBuilder sbA0U = AnonymousClass000.A0U();
                            int i2 = 0;
                            while (true) {
                                int i3 = byteBufferWrap.get() & 255;
                                char[] cArr = C06401dt.A01;
                                sbA0U.append(new String(new char[]{cArr[i3 >>> 4], cArr[i3 & 15]}));
                                i2++;
                                if (i2 < 6) {
                                    if (i2 > 0) {
                                        sbA0U.append(':');
                                    }
                                }
                            }
                            listEmptyList2.add(new C1XJ(sbA0U.toString().toLowerCase(Locale.ROOT), byteBufferWrap.getFloat(), byteBufferWrap.getFloat(), byteBufferWrap.getFloat(), 0.0d, 0.0d, 0.0d, byteBufferWrap.getFloat(), 0.0d, byteBufferWrap.getFloat(), byteBufferWrap.getFloat(), 0, c1jM.A00.now()));
                        }
                    }
                    C15M c15m = AnonymousClass1.this.val$callback;
                    final C1ZW c1zw = new C1ZW(listEmptyList2, listEmptyList);
                    C1ZN c1zn = ((C1kF) c15m).A00;
                    C0LP.A0G("WpsManager", "Failed to receive a backend localization; return ERROR_NULL_LOCATION");
                    C1XN c1xn = new C1XN("Estimate location failed due to null location from algorithm");
                    C1kw c1kw = c1zn.A00;
                    if (c1kw != null) {
                        c1kw.A4o(c1xn);
                    }
                    final C05461Xv c05461Xv = c1zn.A04;
                    final C1kS c1kS = new C1kS() { // from class: X.1ky
                        @Override // kotlin.C1kS
                        public final void A4w(Object obj) {
                            C0LP.A0D(obj, "WpsManager", "Successfully inserted %d index entries");
                        }
                    };
                    c05461Xv.A04.execute(new Runnable() { // from class: X.1XK
                        public static final String __redex_internal_original_name = "-$$Lambda$SharedWpsIndexDAOImpl$2OJZzm95w6s46aAiN18iVerYmvI";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C05461Xv c05461Xv2 = c05461Xv;
                            C1ZW c1zw2 = c1zw;
                            final C1kS c1kS2 = c1kS;
                            List<C1XJ> list3 = c1zw2.A01;
                            final long j3 = 0;
                            if (!list3.isEmpty()) {
                                SQLiteDatabase writableDatabase = c05461Xv2.A02.getWritableDatabase();
                                SQLiteStatement sQLiteStatementCompileStatement = null;
                                try {
                                    writableDatabase.beginTransaction();
                                    StringBuilder sbA0U2 = AnonymousClass000.A0U();
                                    sbA0U2.append("REPLACE INTO ");
                                    sbA0U2.append("wps_wifi_index");
                                    sbA0U2.append(" (");
                                    sbA0U2.append(C1XM.A04);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A0E);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A0A);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A0B);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A0C);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A06);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A07);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A08);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A05);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A03);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A01);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A02);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A09);
                                    sbA0U2.append(",");
                                    sbA0U2.append(C1XM.A0D);
                                    sQLiteStatementCompileStatement = writableDatabase.compileStatement(AnonymousClass000.A0Q(") VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)", sbA0U2));
                                    for (C1XJ c1xj : list3) {
                                        if (c1xj != null) {
                                            sQLiteStatementCompileStatement.bindString(1, c1xj.A0C);
                                            sQLiteStatementCompileStatement.bindLong(2, c1xj.A0B);
                                            sQLiteStatementCompileStatement.bindDouble(3, c1xj.A07);
                                            sQLiteStatementCompileStatement.bindDouble(4, c1xj.A08);
                                            sQLiteStatementCompileStatement.bindDouble(5, c1xj.A09);
                                            sQLiteStatementCompileStatement.bindDouble(6, c1xj.A04);
                                            sQLiteStatementCompileStatement.bindDouble(7, c1xj.A05);
                                            sQLiteStatementCompileStatement.bindDouble(8, c1xj.A06);
                                            sQLiteStatementCompileStatement.bindDouble(9, c1xj.A03);
                                            sQLiteStatementCompileStatement.bindDouble(10, c1xj.A02);
                                            sQLiteStatementCompileStatement.bindDouble(11, c1xj.A00);
                                            sQLiteStatementCompileStatement.bindDouble(12, c1xj.A01);
                                            sQLiteStatementCompileStatement.bindLong(13, c1xj.A0A);
                                            Collections.unmodifiableList(c1xj.A0D);
                                            sQLiteStatementCompileStatement.bindNull(14);
                                            if (sQLiteStatementCompileStatement.executeInsert() > -1) {
                                                j3++;
                                            }
                                        }
                                    }
                                    writableDatabase.setTransactionSuccessful();
                                } finally {
                                    writableDatabase.endTransaction();
                                    if (sQLiteStatementCompileStatement != null) {
                                        sQLiteStatementCompileStatement.close();
                                    }
                                }
                            }
                            c05461Xv2.A03.execute(new Runnable() { // from class: X.1kU
                                public static final String __redex_internal_original_name = "-$$Lambda$SharedWpsIndexDAOImpl$iSnxfqxXsc9hkMNWTFBMgwI76DM";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    c1kS2.A4w(Long.valueOf(j3));
                                }
                            });
                        }
                    });
                }
            });
        }

        public final void A01(Throwable th) {
            C0LP.A0M(OcmsWpsIndexDownloadManager.TAG, "indexDownload: failure", th);
            C1ZN c1zn = ((C1kF) this.val$callback).A00;
            C1XN c1xn = new C1XN("Index Download Failed");
            C1kw c1kw = c1zn.A00;
            if (c1kw != null) {
                c1kw.A4o(c1xn);
            }
        }
    }

    public OcmsWpsIndexDownloadManager(C13n c13n, C14M c14m, C1XT c1xt, FacebookSchemaGraphQLQueryExecutor facebookSchemaGraphQLQueryExecutor) {
        super(c14m);
        this.mACSClient = c1xt;
        this.mFacebookSchemaGraphQLQueryExecutor = facebookSchemaGraphQLQueryExecutor;
        this.mWpsConfig = c13n;
    }
}
