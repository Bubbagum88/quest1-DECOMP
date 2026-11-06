package com.oculus.ocms.library.provider;

import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import com.google.common.collect.ImmutableList;
import com.oculus.auth.credentials.Credentials;
import com.oculus.content.OculusPublicReadContentProvider;
import com.oculus.library.database.LibraryStorage;
import com.oculus.library.model.App;
import com.oculus.library.utils.app.PublicAppsCursor;
import com.oculus.ocms.configuration.AppConfig;
import com.oculus.ocms.entitlements.init.LibraryItemManager;
import com.oculus.ocms.library.provider.ContentType;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import com.oculus.os.q4b.DeviceAdmin;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC03370bJ;

/* loaded from: classes2.dex */
public class PublicLibraryProvider extends OculusPublicReadContentProvider {
    public static final String TAG = "PublicLibraryProvider";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public LibraryStorage mLibraryStorage = null;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.ocms.library.provider.PublicLibraryProvider.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0k(PublicLibraryProvider.this.getContext(), C0xV.A01);
        }
    };

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String getFbPermission() {
        return null;
    }

    /* renamed from: com.oculus.ocms.library.provider.PublicLibraryProvider$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocms$library$provider$ContentType$QueryMethod;

        static {
            int[] iArr = new int[ContentType.QueryMethod.values().length];
            $SwitchMap$com$oculus$ocms$library$provider$ContentType$QueryMethod = iArr;
            try {
                iArr[ContentType.QueryMethod.APPS_SINGLE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ContentType.QueryMethod.APPS_MULTIPLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private boolean isEntitlementChannelSystemEnabled(@Nullable Context context) {
        return (context == null || new DeviceAdmin(context).hasOculusDeviceOwner() || this.mCredentialsProvider.get() == null || this.mCredentialsProvider.get().mUserId == null || !AppConfig.INSTANCE.A03(context)) ? false : true;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, @Nullable String str, @Nullable String[] strArr) {
        throw new UnsupportedOperationException("delete not supported");
    }

    @Override // com.oculus.content.OculusFbPermissionsContentProvider
    public void doInitialization() {
        this.mLibraryStorage = (LibraryStorage) C02660Uo.A00(C0xV.A05);
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public Uri doInsert(Uri uri, @Nullable ContentValues contentValues) {
        throw new UnsupportedOperationException("insert not supported");
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Cursor doQuery(Uri uri, @Nullable String[] strArr, @Nullable String str, @Nullable String[] strArr2, @Nullable String str2) {
        String str3;
        String strA0P;
        if (Constants.PUBLICCONTENT.get(ContentType.QueryMethod.fromValue(Constants.PUBLIC_CONTENT_URI_MATCHER.match(uri))) != null) {
            switch (r0.queryMethod) {
                case APPS_SINGLE:
                    String strA01 = OCMSLibraryContract.A01(uri, 1);
                    if (!TextUtils.isEmpty(strA01)) {
                        return query(strA01);
                    }
                    str3 = "Invalid packageName in uri: ";
                    break;
                case APPS_MULTIPLE:
                    return queryAll();
                default:
                    strA0P = "invalid uri";
                    throw AnonymousClass000.A0G(strA0P);
            }
        } else {
            str3 = "Invalid uri: ";
        }
        strA0P = AnonymousClass000.A0P(str3, uri);
        throw AnonymousClass000.A0G(strA0P);
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, ContentValues contentValues, @Nullable String str, @Nullable String[] strArr) {
        throw new UnsupportedOperationException("update not supported");
    }

    @Nullable
    private Cursor query(String str) {
        App appA09;
        boolean zIsEntitlementChannelSystemEnabled = isEntitlementChannelSystemEnabled(getContext());
        String str2 = TAG;
        if (zIsEntitlementChannelSystemEnabled) {
            C0LP.A0I(str2, "Using new entitlement framework to get App data");
            appA09 = ((LibraryItemManager) C02660Uo.A00(C0xV.A0B)).A02(str);
        } else {
            C0LP.A0I(str2, "Using legacy entitlement framework to get App data");
            LibraryStorage libraryStorage = this.mLibraryStorage;
            if (libraryStorage == null) {
                throw null;
            }
            appA09 = libraryStorage.A09(str);
        }
        if (appA09 == null) {
            C0LP.A0V(str2, "Cannot find entitlement for %s", AnonymousClass000.A1N(str, 1));
            return null;
        }
        PublicAppsCursor publicAppsCursor = new PublicAppsCursor(1);
        publicAppsCursor.A00(ImmutableList.A06(appA09));
        return publicAppsCursor;
    }

    private Cursor queryAll() {
        ImmutableList<App> immutableListA07;
        if (isEntitlementChannelSystemEnabled(getContext())) {
            immutableListA07 = ((LibraryItemManager) C02660Uo.A00(C0xV.A0B)).A01();
        } else {
            LibraryStorage libraryStorage = this.mLibraryStorage;
            if (libraryStorage == null) {
                throw null;
            }
            immutableListA07 = libraryStorage.A07();
        }
        PublicAppsCursor publicAppsCursor = new PublicAppsCursor(immutableListA07.size());
        publicAppsCursor.A00(immutableListA07);
        return publicAppsCursor;
    }
}
