package com.oculus.library.q4b;

import android.content.Context;
import android.content.SharedPreferences;
import android.database.Cursor;
import android.database.sqlite.SQLiteException;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.appmanager.installer.common.InstallerFileUtils;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.http.core.ApiResponseConverter;
import com.oculus.library.q4b.prefs.Q4BRemoteConfigPrefs;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.LinkedHashMap;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C03760hc;
import kotlin.C04790l0;
import kotlin.C05241Tv;
import kotlin.C07271iv;
import kotlin.C0LP;
import kotlin.C0Z0;
import kotlin.C0hW;
import kotlin.C1RH;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XY;
import kotlin.C1XZ;
import kotlin.InterfaceC05211Tm;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0087\b\u0018\u0000 \u00192\u00020\u0001:\u0002\u0019\u001aB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\u0013\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\u000e\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u0016J\t\u0010\u0017\u001a\u00020\u0018HÖ\u0001R\u0017\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00068F¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u001b"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig;", "", ApiResponseConverter.KEY_DATA, "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data;", "(Lcom/oculus/library/q4b/Q4BRemoteConfig$Data;)V", "allApps", "", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp;", "getAllApps", "()Ljava/util/List;", "getData", "()Lcom/oculus/library/q4b/Q4BRemoteConfig$Data;", "component1", "copy", "equals", "", "other", "hashCode", "", "saveUpdateInfoToDB", "", "context", "Landroid/content/Context;", "toString", "", "Companion", "Data", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
@VisibleForTesting
/* loaded from: classes2.dex */
public final /* data */ class Q4BRemoteConfig {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final int NEEDS_UPDATE_APP_BINARY_FLAG = 1;
    public static final int NEEDS_UPDATE_APP_NODE_FLAG = 4;
    public static final int NEEDS_UPDATE_ASSETS_FLAG = 2;

    @NotNull
    public static final String TAG = "Q4BRemoteConfig";

    @NotNull
    public static final String TEMP_PACKAGE_NAME_PREFIX = "q4b.";

    @NotNull
    public final Data data;

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\b\u0086\b\u0018\u00002\u00020\u0001:\u0001\u0014B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\t\u0010\u000b\u001a\u00020\u0003HÆ\u0003J\t\u0010\f\u001a\u00020\u0005HÆ\u0003J\u001d\u0010\r\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0005HÆ\u0001J\u0013\u0010\u000e\u001a\u00020\u000f2\b\u0010\u0010\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0011\u001a\u00020\u0012HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0015"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Data;", "", "device_remote_apps", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps;", ConfigStorageCache.VERSION_JSON_KEY, "", "(Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps;Ljava/lang/String;)V", "getDevice_remote_apps", "()Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps;", "getVersion", "()Ljava/lang/String;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "RemoteApps", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final /* data */ class Data {

        @NotNull
        public final RemoteApps device_remote_apps;

        @NotNull
        public final String version;

        @Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001:\u0001\u0011B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u000f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\u0019\u0010\t\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps;", "", "nodes", "", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp;", "(Ljava/util/List;)V", "getNodes", "()Ljava/util/List;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "Q4BApp", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
        public static final /* data */ class RemoteApps {

            @NotNull
            public final List<Q4BApp> nodes;

            @Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u000e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0005\b\u0086\b\u0018\u00002\u00020\u0001:\u0003./0BC\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\t\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\u000e¢\u0006\u0002\u0010\u000fJ\u000e\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fJ\t\u0010 \u001a\u00020\u0003HÆ\u0003J\u000f\u0010!\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J\t\u0010\"\u001a\u00020\u0003HÆ\u0003J\t\u0010#\u001a\u00020\tHÆ\u0003J\t\u0010$\u001a\u00020\tHÆ\u0003J\t\u0010%\u001a\u00020\fHÆ\u0003J\t\u0010&\u001a\u00020\u000eHÆ\u0003JU\u0010'\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u00052\b\b\u0002\u0010\u0007\u001a\u00020\u00032\b\b\u0002\u0010\b\u001a\u00020\t2\b\b\u0002\u0010\n\u001a\u00020\t2\b\b\u0002\u0010\u000b\u001a\u00020\f2\b\b\u0002\u0010\r\u001a\u00020\u000eHÆ\u0001J\u0013\u0010(\u001a\u00020)2\b\u0010*\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010+\u001a\u00020,HÖ\u0001J\t\u0010-\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u000b\u001a\u00020\f¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011R\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0013R\u0011\u0010\r\u001a\u00020\u000e¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0011\u0010\b\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0017R\u0011\u0010\n\u001a\u00020\t¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u0019¨\u00061"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp;", "", "id", "", "application_metadata", "", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ApplicationMetadata;", "remote_application_type", "last_updated", "", "time_created", "application_binary", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ApplicationBinary;", "external_resource_files", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ExternalResourceFiles;", "(Ljava/lang/String;Ljava/util/List;Ljava/lang/String;JJLcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ApplicationBinary;Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ExternalResourceFiles;)V", "getApplication_binary", "()Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ApplicationBinary;", "getApplication_metadata", "()Ljava/util/List;", "getExternal_resource_files", "()Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ExternalResourceFiles;", "getId", "()Ljava/lang/String;", "getLast_updated", "()J", "getRemote_application_type", "getTime_created", "asOCMSApp", "Lcom/oculus/library/model/App;", "context", "Landroid/content/Context;", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "copy", "equals", "", "other", "hashCode", "", "toString", "ApplicationBinary", "ApplicationMetadata", "ExternalResourceFiles", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
            public static final /* data */ class Q4BApp {

                @NotNull
                public final ApplicationBinary application_binary;

                @NotNull
                public final List<ApplicationMetadata> application_metadata;

                @NotNull
                public final ExternalResourceFiles external_resource_files;

                @NotNull
                public final String id;
                public final long last_updated;

                @NotNull
                public final String remote_application_type;
                public final long time_created;

                @Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0004\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0012\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B;\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\u0003\u0012\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\n¢\u0006\u0002\u0010\fJ\t\u0010\u0016\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0017\u001a\u00020\u0005HÆ\u0003J\t\u0010\u0018\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0019\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u000b0\nHÆ\u0003JK\u0010\u001c\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\u00032\b\b\u0002\u0010\b\u001a\u00020\u00032\u000e\b\u0002\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nHÆ\u0001J\u0013\u0010\u001d\u001a\u00020\u001e2\b\u0010\u001f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010 \u001a\u00020!HÖ\u0001J\t\u0010\"\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0007\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000eR\u0011\u0010\b\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u000eR\u0017\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\n¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u000eR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u0015¨\u0006#"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ApplicationBinary;", "", "id", "", "last_updated", "", "content_hash_256", "download_uri", OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, "headers", "", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "(Ljava/lang/String;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List;)V", "getContent_hash_256", "()Ljava/lang/String;", "getDownload_uri", "getFilename", "getHeaders", "()Ljava/util/List;", "getId", "getLast_updated", "()J", "component1", "component2", "component3", "component4", "component5", "component6", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
                public static final /* data */ class ApplicationBinary {

                    @NotNull
                    public final String content_hash_256;

                    @NotNull
                    public final String download_uri;

                    @NotNull
                    public final String filename;

                    @NotNull
                    public final List<Q4BConfigHeader> headers;

                    @NotNull
                    public final String id;
                    public final long last_updated;
                }

                @Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\t\u0010\t\u001a\u00020\u0003HÆ\u0003J\t\u0010\n\u001a\u00020\u0003HÆ\u0003J\u001d\u0010\u000b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u0003HÆ\u0001J\u0013\u0010\f\u001a\u00020\r2\b\u0010\u000e\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001J\t\u0010\u0011\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ApplicationMetadata;", "", "key", "", "value", "(Ljava/lang/String;Ljava/lang/String;)V", "getKey", "()Ljava/lang/String;", "getValue", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
                public static final /* data */ class ApplicationMetadata {

                    @NotNull
                    public final String key;

                    @NotNull
                    public final String value;
                }

                @Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001:\u0001\u0011B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u000f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\u0019\u0010\t\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0012"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ExternalResourceFiles;", "", "nodes", "", "Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ExternalResourceFiles$ResourceNode;", "(Ljava/util/List;)V", "getNodes", "()Ljava/util/List;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "ResourceNode", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
                public static final /* data */ class ExternalResourceFiles {

                    @NotNull
                    public final List<ResourceNode> nodes;

                    @Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0019\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0086\b\u0018\u00002\u00020\u0001BK\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0005\u0012\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t\u0012\u0006\u0010\u000b\u001a\u00020\u0005\u0012\u0006\u0010\f\u001a\u00020\u0005\u0012\u0006\u0010\r\u001a\u00020\u0005¢\u0006\u0002\u0010\u000eJ\t\u0010\u001a\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001b\u001a\u00020\u0005HÆ\u0003J\t\u0010\u001c\u001a\u00020\u0003HÆ\u0003J\t\u0010\u001d\u001a\u00020\u0005HÆ\u0003J\u000f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\n0\tHÆ\u0003J\t\u0010\u001f\u001a\u00020\u0005HÆ\u0003J\t\u0010 \u001a\u00020\u0005HÆ\u0003J\t\u0010!\u001a\u00020\u0005HÆ\u0003J_\u0010\"\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00032\b\b\u0002\u0010\u0007\u001a\u00020\u00052\u000e\b\u0002\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t2\b\b\u0002\u0010\u000b\u001a\u00020\u00052\b\b\u0002\u0010\f\u001a\u00020\u00052\b\b\u0002\u0010\r\u001a\u00020\u0005HÆ\u0001J\u0013\u0010#\u001a\u00020$2\b\u0010%\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010&\u001a\u00020'HÖ\u0001J\t\u0010(\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\r\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\f\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0010R\u0011\u0010\u0007\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u0010R\u0017\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t¢\u0006\b\n\u0000\u001a\u0004\b\u0013\u0010\u0014R\u0011\u0010\u000b\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0015\u0010\u0010R\u0011\u0010\u0006\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0016\u0010\u0017R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0010R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0019\u0010\u0017¨\u0006)"}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Data$RemoteApps$Q4BApp$ExternalResourceFiles$ResourceNode;", "", "time_created", "", "server_type", "", "last_updated", OCMSLibraryContract.ASSETS_PATH_BY_FILENAME, "headers", "", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "id", "download_uri", "content_hash_256", "(JLjava/lang/String;JLjava/lang/String;Ljava/util/List;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "getContent_hash_256", "()Ljava/lang/String;", "getDownload_uri", "getFilename", "getHeaders", "()Ljava/util/List;", "getId", "getLast_updated", "()J", "getServer_type", "getTime_created", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "component8", "copy", "equals", "", "other", "hashCode", "", "toString", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
                    public static final /* data */ class ResourceNode {

                        @NotNull
                        public final String content_hash_256;

                        @NotNull
                        public final String download_uri;

                        @NotNull
                        public final String filename;

                        @NotNull
                        public final List<Q4BConfigHeader> headers;

                        @NotNull
                        public final String id;
                        public final long last_updated;

                        @NotNull
                        public final String server_type;
                        public final long time_created;
                    }
                }
            }
        }
    }

    public final void A00(@NotNull Context context) {
        C0Z0.A06(context, 0);
        C1XY c1xyA00 = C05241Tv.A00(context.getApplicationContext(), Q4BAppDatabase.class, "q4b_update_info");
        c1xyA00.A06 = false;
        c1xyA00.A04 = true;
        Q4BAppDatabase q4BAppDatabase = (Q4BAppDatabase) c1xyA00.A00();
        final Q4BAppInfoDao q4BAppInfoDaoA0F = q4BAppDatabase.A0F();
        final Q4BAppAssetInfoDao q4BAppAssetInfoDaoA0E = q4BAppDatabase.A0E();
        final ArrayList arrayListA0c = AnonymousClass000.A0c();
        final ArrayList arrayListA0c2 = AnonymousClass000.A0c();
        for (Data.RemoteApps.Q4BApp q4BApp : this.data.device_remote_apps.nodes) {
            Q4BAppInfo q4BAppInfoA2b = q4BAppInfoDaoA0F.A2b(q4BApp.id);
            List<Q4BAppAssetInfo> listA2Z = q4BAppAssetInfoDaoA0E.A2Z(q4BApp.id);
            String str = TAG;
            C0LP.A0G(str, AnonymousClass000.A0P("[q4b] previous app ", q4BAppInfoA2b));
            LinkedHashMap linkedHashMapA0v = C04790l0.A0v();
            if (listA2Z != null) {
                for (Q4BAppAssetInfo q4BAppAssetInfo : listA2Z) {
                    linkedHashMapA0v.put(q4BAppAssetInfo.assetId, q4BAppAssetInfo);
                }
            }
            int i = 0;
            for (Data.RemoteApps.Q4BApp.ExternalResourceFiles.ResourceNode resourceNode : q4BApp.external_resource_files.nodes) {
                Q4BAppAssetInfo q4BAppAssetInfo2 = (Q4BAppAssetInfo) linkedHashMapA0v.get(resourceNode.id);
                if (q4BAppInfoA2b != null && (q4BAppAssetInfo2 == null || q4BAppAssetInfo2.lastUpdatedOnBackend != resourceNode.last_updated)) {
                    StringBuilder sbA0W = AnonymousClass000.A0W(q4BAppAssetInfo2, "[q4b] Asset changed Old[");
                    sbA0W.append("] => New[");
                    sbA0W.append(resourceNode);
                    C0LP.A0G(str, AnonymousClass000.A0S(sbA0W, ']'));
                    i = NEEDS_UPDATE_ASSETS_FLAG | i;
                }
                linkedHashMapA0v.remove(resourceNode.id);
                String str2 = resourceNode.id;
                String str3 = q4BApp.id;
                long j = resourceNode.last_updated;
                String str4 = resourceNode.content_hash_256;
                String str5 = resourceNode.download_uri;
                String strA06 = resourceNode.filename;
                if (strA06.length() == 0) {
                    strA06 = AnonymousClass008.A06(resourceNode.id, InstallerFileUtils.ASSET_SUFFIX);
                }
                arrayListA0c2.add(new Q4BAppAssetInfo(str2, str3, strA06, str5, str4, resourceNode.headers, j));
            }
            if (linkedHashMapA0v.size() > 0) {
                C0LP.A0G(str, AnonymousClass000.A0S(AnonymousClass000.A0W(linkedHashMapA0v, "[q4b] Asset(s) removed ["), ']'));
                i |= NEEDS_UPDATE_ASSETS_FLAG;
            }
            if (q4BAppInfoA2b != null) {
                if (q4BAppInfoA2b.appBinaryLastUpdated != q4BApp.application_binary.last_updated) {
                    StringBuilder sbA0W2 = AnonymousClass000.A0W(q4BAppInfoA2b, "[q4b] App changed Old[");
                    sbA0W2.append("] => New[");
                    sbA0W2.append(q4BApp);
                    C0LP.A0G(str, AnonymousClass000.A0S(sbA0W2, ']'));
                    i |= NEEDS_UPDATE_APP_BINARY_FLAG;
                }
                if (q4BAppInfoA2b.lastUpdated != q4BApp.last_updated) {
                    StringBuilder sbA0W3 = AnonymousClass000.A0W(q4BAppInfoA2b, "[q4b] App node changed Old[");
                    sbA0W3.append("] => New[");
                    sbA0W3.append(q4BApp);
                    C0LP.A0G(str, AnonymousClass000.A0S(sbA0W3, ']'));
                    i |= NEEDS_UPDATE_APP_NODE_FLAG;
                }
            }
            String str6 = q4BApp.id;
            String strA062 = AnonymousClass008.A06(TEMP_PACKAGE_NAME_PREFIX, str6);
            Data.RemoteApps.Q4BApp.ApplicationBinary applicationBinary = q4BApp.application_binary;
            String str7 = applicationBinary.content_hash_256;
            long j2 = q4BApp.last_updated;
            String str8 = applicationBinary.download_uri;
            List<Q4BConfigHeader> list = applicationBinary.headers;
            String strA063 = applicationBinary.filename;
            if (strA063.length() == 0) {
                strA063 = AnonymousClass008.A06(q4BApp.id, "_app.apk");
            }
            arrayListA0c.add(new Q4BAppInfo(str6, strA062, str8, strA063, str7, list, i, j2, q4BApp.application_binary.last_updated));
        }
        String str9 = this.data.version;
        SharedPreferences sharedPreferences = context.getSharedPreferences(Q4BRemoteConfigPrefs.PREF_NAME, 0);
        C0Z0.A03(sharedPreferences);
        C0Z0.A06(str9, 0);
        sharedPreferences.edit().putString(Q4BRemoteConfigPrefs.KEY_REMOTE_CONFIG_VERSION, str9).apply();
        try {
            q4BAppDatabase.A0D(new Runnable() { // from class: com.oculus.library.q4b.Q4BRemoteConfig$saveUpdateInfoToDB$2
                @Override // java.lang.Runnable
                public final void run() throws Throwable {
                    C1RH c1rh;
                    Q4BAppAssetInfoDao_Impl q4BAppAssetInfoDao_Impl;
                    Q4BAppInfoDao_Impl q4BAppInfoDao_Impl = (Q4BAppInfoDao_Impl) q4BAppInfoDaoA0F;
                    q4BAppInfoDao_Impl.__db.A07();
                    InterfaceC05211Tm interfaceC05211TmA05 = q4BAppInfoDao_Impl.__preparedStmtOfDropAllApps.A05();
                    q4BAppInfoDao_Impl.__db.A08();
                    try {
                        C07271iv.A00(interfaceC05211TmA05);
                        q4BAppInfoDao_Impl.__db.A0B();
                        q4BAppInfoDao_Impl.__db.A0A();
                        q4BAppInfoDao_Impl.__preparedStmtOfDropAllApps.A07(interfaceC05211TmA05);
                        q4BAppAssetInfoDao_Impl = (Q4BAppAssetInfoDao_Impl) q4BAppAssetInfoDaoA0E;
                        q4BAppAssetInfoDao_Impl.__db.A07();
                        interfaceC05211TmA05 = q4BAppAssetInfoDao_Impl.__preparedStmtOfDropAllAssets.A05();
                        q4BAppAssetInfoDao_Impl.__db.A08();
                    } catch (Throwable th) {
                        th = th;
                        q4BAppInfoDao_Impl.__db.A0A();
                        c1rh = q4BAppInfoDao_Impl.__preparedStmtOfDropAllApps;
                    }
                    try {
                        C07271iv.A00(interfaceC05211TmA05);
                        q4BAppAssetInfoDao_Impl.__db.A0B();
                        q4BAppAssetInfoDao_Impl.__db.A0A();
                        q4BAppAssetInfoDao_Impl.__preparedStmtOfDropAllAssets.A07(interfaceC05211TmA05);
                    } catch (Throwable th2) {
                        th = th2;
                        q4BAppAssetInfoDao_Impl.__db.A0A();
                        c1rh = q4BAppAssetInfoDao_Impl.__preparedStmtOfDropAllAssets;
                        c1rh.A07(interfaceC05211TmA05);
                        throw th;
                    }
                }
            });
            q4BAppDatabase.A0D(new Runnable() { // from class: com.oculus.library.q4b.Q4BRemoteConfig$saveUpdateInfoToDB$3
                /* JADX WARN: Multi-variable type inference failed */
                @Override // java.lang.Runnable
                public final void run() throws Throwable {
                    C1XZ c1xz;
                    Q4BAppInfoDao q4BAppInfoDao = q4BAppInfoDaoA0F;
                    Q4BAppInfo[] q4BAppInfoArr = (Q4BAppInfo[]) arrayListA0c.toArray(new Q4BAppInfo[0]);
                    Object[] objArrCopyOf = Arrays.copyOf(q4BAppInfoArr, q4BAppInfoArr.length);
                    Q4BAppInfoDao_Impl q4BAppInfoDao_Impl = (Q4BAppInfoDao_Impl) q4BAppInfoDao;
                    q4BAppInfoDao_Impl.__db.A07();
                    q4BAppInfoDao_Impl.__db.A08();
                    try {
                        q4BAppInfoDao_Impl.__insertionAdapterOfQ4BAppInfo.A0C(objArrCopyOf);
                        q4BAppInfoDao_Impl.__db.A0B();
                        q4BAppInfoDao_Impl.__db.A0A();
                        Q4BAppAssetInfoDao q4BAppAssetInfoDao = q4BAppAssetInfoDaoA0E;
                        Q4BAppAssetInfo[] q4BAppAssetInfoArr = (Q4BAppAssetInfo[]) arrayListA0c2.toArray(new Q4BAppAssetInfo[0]);
                        Object[] objArrCopyOf2 = Arrays.copyOf(q4BAppAssetInfoArr, q4BAppAssetInfoArr.length);
                        Q4BAppAssetInfoDao_Impl q4BAppAssetInfoDao_Impl = (Q4BAppAssetInfoDao_Impl) q4BAppAssetInfoDao;
                        q4BAppAssetInfoDao_Impl.__db.A07();
                        q4BAppAssetInfoDao_Impl.__db.A08();
                        try {
                            q4BAppAssetInfoDao_Impl.__insertionAdapterOfQ4BAppAssetInfo.A0C(objArrCopyOf2);
                            q4BAppAssetInfoDao_Impl.__db.A0B();
                            q4BAppAssetInfoDao_Impl.__db.A0A();
                        } catch (Throwable th) {
                            th = th;
                            c1xz = q4BAppAssetInfoDao_Impl.__db;
                            c1xz.A0A();
                            throw th;
                        }
                    } catch (Throwable th2) {
                        th = th2;
                        c1xz = q4BAppInfoDao_Impl.__db;
                    }
                }
            });
        } finally {
            q4BAppDatabase.A09();
        }
    }

    @Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000fJ\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\bJ\u0016\u0010\u0013\u001a\n\u0012\u0004\u0012\u00020\u0015\u0018\u00010\u00142\u0006\u0010\u0016\u001a\u00020\u0017J\u0018\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u001a\u001a\u00020\bJ\u0018\u0010\u001b\u001a\u0004\u0018\u00010\b2\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u001c\u001a\u00020\bJ\u000e\u0010\u001d\u001a\u00020\r2\u0006\u0010\u001e\u001a\u00020\bJ\u001e\u0010\u001f\u001a\u00020 2\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u001c\u001a\u00020\b2\u0006\u0010!\u001a\u00020\bR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u0014\u0010\u0007\u001a\u00020\bX\u0086D¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u000e\u0010\u000b\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000¨\u0006\""}, d2 = {"Lcom/oculus/library/q4b/Q4BRemoteConfig$Companion;", "", "()V", "NEEDS_UPDATE_APP_BINARY_FLAG", "", "NEEDS_UPDATE_APP_NODE_FLAG", "NEEDS_UPDATE_ASSETS_FLAG", "TAG", "", "getTAG", "()Ljava/lang/String;", "TEMP_PACKAGE_NAME_PREFIX", "appHasTempPackageName", "", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/library/model/App;", "fromString", "Lcom/oculus/library/q4b/Q4BRemoteConfig;", "str", "getAllApps", "", "Lcom/oculus/library/q4b/Q4BAppInfo;", "context", "Landroid/content/Context;", "getAppAndAssets", "Lcom/oculus/library/q4b/Q4BUpdateInfo;", "appId", "getRealPackageNameForTempPackageName", "tempPackageName", "isTempQ4BPackageName", "packageName", "saveTempPackageNameAndRealPackageName", "", "realPackageName", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        @Nullable
        public final Q4BRemoteConfig A00(@NotNull String str) {
            Data data;
            C0Z0.A06(str, 0);
            try {
                Q4BRemoteConfig q4BRemoteConfig = (Q4BRemoteConfig) new C03760hc().A06(Q4BRemoteConfig.class, str);
                if (q4BRemoteConfig == null || (data = q4BRemoteConfig.data) == null || data.device_remote_apps.nodes == null) {
                    throw new C0hW(AnonymousClass008.A06("Unrecognized payload ", str));
                }
                return q4BRemoteConfig;
            } catch (Exception e) {
                C0LP.A0M(Q4BRemoteConfig.TAG, "unable to parse json payload", e);
                return null;
            }
        }

        @Nullable
        public final Q4BUpdateInfo A01(@NotNull Context context, @NotNull String str) {
            Q4BAppInfo q4BAppInfoA2b;
            int iA1P = C04790l0.A1P(context, str);
            Q4BAppDatabase q4BAppDatabaseA01 = C05241Tv.A01(context);
            Q4BAppInfoDao q4BAppInfoDaoA0F = q4BAppDatabaseA01.A0F();
            Q4BAppAssetInfoDao q4BAppAssetInfoDaoA0E = q4BAppDatabaseA01.A0E();
            try {
                try {
                    q4BAppInfoA2b = q4BAppInfoDaoA0F.A2b(str);
                } catch (SQLiteException e) {
                    C0LP.A0M(Q4BRemoteConfig.TAG, AnonymousClass008.A06("Failed to get app and asset for ", str), e);
                }
                if (q4BAppInfoA2b != null) {
                    return new Q4BUpdateInfo(q4BAppInfoA2b, q4BAppAssetInfoDaoA0E.A2Z(str));
                }
                String str2 = Q4BRemoteConfig.TAG;
                Object[] objArr = new Object[iA1P];
                objArr[0] = str;
                C0LP.A0V(str2, "[q4b] appInfoDao doesn't have app.id[%s]", objArr);
                q4BAppDatabaseA01.A09();
                return null;
            } finally {
                q4BAppDatabaseA01.A09();
            }
        }

        @Nullable
        public final String A02(@NotNull Context context, @NotNull String str) {
            C1UX c1uxA00;
            Q4BAppPackageId q4BAppPackageId;
            Cursor cursorA00;
            boolean zA1P = C04790l0.A1P(context, str);
            Q4BAppDatabase q4BAppDatabaseA01 = C05241Tv.A01(context);
            String str2 = null;
            try {
                try {
                    Q4BAppPackageIdDao_Impl q4BAppPackageIdDao_Impl = (Q4BAppPackageIdDao_Impl) q4BAppDatabaseA01.A0G();
                    c1uxA00 = C1UX.A00("SELECT * FROM app_identifier_map WHERE temp_package_name = ?", zA1P ? 1 : 0);
                    c1uxA00.A1M(zA1P ? 1 : 0, str);
                    q4BAppPackageIdDao_Impl.__db.A07();
                    q4BAppPackageId = null;
                    cursorA00 = C1XZ.A00(q4BAppPackageIdDao_Impl.__db, c1uxA00);
                } catch (SQLiteException e) {
                    C0LP.A0M(Q4BRemoteConfig.TAG, AnonymousClass008.A06("Failed to find package id for ", str), e);
                }
                try {
                    int iA00 = C1UY.A00(cursorA00, "temp_package_name");
                    int iA002 = C1UY.A00(cursorA00, "real_package_name");
                    if (cursorA00.moveToFirst()) {
                        q4BAppPackageId = new Q4BAppPackageId(cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00), cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002));
                    }
                    if (q4BAppPackageId != null) {
                        str2 = q4BAppPackageId.realPackageName;
                    }
                    return str2;
                } finally {
                    cursorA00.close();
                    c1uxA00.A01();
                }
            } finally {
                q4BAppDatabaseA01.A09();
            }
        }
    }
}
