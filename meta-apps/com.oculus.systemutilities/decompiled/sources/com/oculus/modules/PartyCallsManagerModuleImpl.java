package com.oculus.modules;

import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.debug.log.BLog;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.modules.codegen.PartyCallsManagerModule;
import com.oculus.modules.codegen.Resolver;
import java.util.List;
import org.json.JSONArray;

/* loaded from: classes.dex */
public class PartyCallsManagerModuleImpl extends PartyCallsManagerModule {
    public static final String APP_ID_PARAM_IN_CREATE_PARTY_QUERY = "invite_activity_id";
    public static final String CALLER_ID_COLUMN = "caller_id";
    public static final String CALLER_NAME_COLUMN = "caller_name";
    public static final String CALLER_PHOTO_COLUMN = "caller_photo";
    public static final String CALL_ID_COLUMN = "call_id";
    public static final String CURRENT_PARTY_ID_COLUMN = "current_party_id";
    public static final String ID_LIST_DELIMITER = ":";
    public static final String INVITED_USER_IDS = "invited_user_ids";
    public static final String PARTIES_API_AUTHORITY = "com.oculus.socialplatform.partiesapi";
    public static final String PARTY_CREATE_URI_SOCIAL_PLATFORM = "content://com.oculus.socialplatform.friendlist/party_create";
    public static final String PARTY_CREATE_V2_URI_SOCIAL_PLATFORM = "content://com.oculus.socialplatform.partiesapi/start_chat_v2";
    public static final String PARTY_ID = "party_id";
    public static final String PARTY_JOIN_URI_SOCIAL_PLATFORM = "content://com.oculus.socialplatform.friendlist/party_join_with_error_callback";
    public static final String PARTY_JOIN_V2_URI_SOCIAL_PLATFORM = "content://com.oculus.socialplatform.partiesapi/join_party";
    public static final String PARTY_TYPE_PARAM = "party_type";
    public static final String SOURCE = "source";
    public static final String THREAD_KEY = "thread_key";
    protected static final int UPDATE_SUCCESS = 1;
    private static PartyCallsManagerModuleImpl mInstance;
    private final Context mContext;

    @Override // com.oculus.modules.codegen.PartyCallsManagerModule
    public void shutdownModule() {
    }

    public PartyCallsManagerModuleImpl(Context context) {
        this.mContext = context;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x004e  */
    /* JADX WARN: Type inference failed for: r8v0, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r8v1 */
    /* JADX WARN: Type inference failed for: r8v3, types: [android.database.Cursor] */
    @Override // com.oculus.modules.codegen.PartyCallsManagerModule
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void joinPartyImpl(java.lang.String r8, com.oculus.modules.codegen.Resolver<java.lang.Void> r9) {
        /*
            r7 = this;
            org.json.JSONArray r0 = new org.json.JSONArray
            r0.<init>()
            r0 = 0
            java.lang.String r1 = "content://com.oculus.socialplatform.friendlist/party_join_with_error_callback"
            android.net.Uri r1 = android.net.Uri.parse(r1)     // Catch: java.lang.Throwable -> L54 java.lang.Exception -> L57
            android.net.Uri$Builder r1 = r1.buildUpon()     // Catch: java.lang.Throwable -> L54 java.lang.Exception -> L57
            java.lang.String r2 = "party_id"
            android.net.Uri$Builder r8 = r1.appendQueryParameter(r2, r8)     // Catch: java.lang.Throwable -> L54 java.lang.Exception -> L57
            android.net.Uri r2 = r8.build()     // Catch: java.lang.Throwable -> L54 java.lang.Exception -> L57
            android.content.Context r8 = r7.mContext     // Catch: java.lang.Throwable -> L54 java.lang.Exception -> L57
            android.content.ContentResolver r1 = r8.getContentResolver()     // Catch: java.lang.Throwable -> L54 java.lang.Exception -> L57
            r3 = 0
            r4 = 0
            r5 = 0
            r6 = 0
            android.database.Cursor r8 = r1.query(r2, r3, r4, r5, r6)     // Catch: java.lang.Throwable -> L54 java.lang.Exception -> L57
            if (r8 == 0) goto L49
            boolean r1 = r8.moveToNext()     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
            if (r1 == 0) goto L49
            java.lang.String r1 = "party_join_error"
            int r1 = r8.getColumnIndexOrThrow(r1)     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
            java.lang.String r1 = r8.getString(r1)     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
            boolean r2 = com.google.common.base.Platform.stringIsNullOrEmpty(r1)     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
            if (r2 != 0) goto L4c
            java.lang.Exception r2 = new java.lang.Exception     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
            r2.<init>(r1)     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
            r9.reject(r2)     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
            goto L4c
        L49:
            r9.resolve(r0)     // Catch: java.lang.Exception -> L52 java.lang.Throwable -> L69
        L4c:
            if (r8 == 0) goto L68
            r8.close()
            return
        L52:
            r1 = move-exception
            goto L59
        L54:
            r9 = move-exception
            r8 = r0
            goto L6a
        L57:
            r1 = move-exception
            r8 = r0
        L59:
            java.lang.String r2 = com.oculus.modules.PartyCallsManagerModuleImpl.MODULE_NAME     // Catch: java.lang.Throwable -> L69
            java.lang.String r3 = "An error occured when attempting to join a party."
            com.facebook.debug.log.BLog.e(r2, r1, r3)     // Catch: java.lang.Throwable -> L69
            r9.reject(r0)     // Catch: java.lang.Throwable -> L69
            if (r8 == 0) goto L68
            r8.close()
        L68:
            return
        L69:
            r9 = move-exception
        L6a:
            if (r8 == 0) goto L6f
            r8.close()
        L6f:
            throw r9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.modules.PartyCallsManagerModuleImpl.joinPartyImpl(java.lang.String, com.oculus.modules.codegen.Resolver):void");
    }

    @Override // com.oculus.modules.codegen.PartyCallsManagerModule
    public void createPartyImpl(String str, String str2, Resolver<String> resolver) {
        new JSONArray();
        Cursor cursor = null;
        try {
            try {
                Uri.Builder buildUpon = Uri.parse(PARTY_CREATE_URI_SOCIAL_PLATFORM).buildUpon();
                if (str2 != null && !str2.isEmpty()) {
                    buildUpon = buildUpon.appendQueryParameter(APP_ID_PARAM_IN_CREATE_PARTY_QUERY, str2);
                }
                if (str != null && !str.isEmpty()) {
                    buildUpon = buildUpon.appendQueryParameter(PARTY_TYPE_PARAM, str);
                }
                Uri build = buildUpon.build();
                BLog.i(MODULE_NAME, "Querying Horizon content provider with uri: " + build + " to create a party");
                Cursor query = this.mContext.getContentResolver().query(build, null, null, null, null);
                if (query != null) {
                    query.moveToFirst();
                    String string = query.getString(query.getColumnIndexOrThrow(CURRENT_PARTY_ID_COLUMN));
                    if (string != null && !string.isEmpty()) {
                        BLog.i(MODULE_NAME, "Created party with party id: " + string);
                        resolver.resolve(string);
                    } else {
                        resolver.reject(new Error("Created partyID was null."));
                    }
                } else {
                    BLog.e(MODULE_NAME, "Attempted to create a party but the party ID is missing.");
                    resolver.reject(new Error("Could not create party successfully."));
                }
                if (query != null) {
                    query.close();
                }
            } catch (Exception e) {
                BLog.e(MODULE_NAME, e, "An error occured when attempting to create a party.");
                resolver.reject(e);
                if (0 != 0) {
                    cursor.close();
                }
            }
        } catch (Throwable th) {
            if (0 != 0) {
                cursor.close();
            }
            throw th;
        }
    }

    @Override // com.oculus.modules.codegen.PartyCallsManagerModule
    @SuppressLint({"Parameter Not Nullable"})
    public void createPartyV2Impl(PartyCallsManagerModule.CreatePartyParams createPartyParams, Resolver<Void> resolver) {
        try {
            String str = createPartyParams.source;
            List<String> list = createPartyParams.invitedUserIDs;
            Uri build = Uri.parse(PARTY_CREATE_V2_URI_SOCIAL_PLATFORM).buildUpon().appendQueryParameter("caller_package", this.mContext.getPackageName()).build();
            ContentValues contentValues = new ContentValues();
            contentValues.put(SOURCE, str);
            if (list != null) {
                contentValues.put(INVITED_USER_IDS, TextUtils.join(ID_LIST_DELIMITER, list));
            }
            BLog.d(MODULE_NAME, "Querying parties content provider with uri: " + build);
            if (this.mContext.getContentResolver().update(build, contentValues, null, null) == 1) {
                resolver.resolve(null);
            } else {
                resolver.reject(new Error("Did not receive success result"));
            }
        } catch (Exception e) {
            BLog.e(MODULE_NAME, e, "An error occured when attempting to create a party");
            resolver.reject(e);
        }
    }

    @Override // com.oculus.modules.codegen.PartyCallsManagerModule
    @SuppressLint({"Parameter Not Nullable"})
    public void joinPartyV2Impl(String str, String str2, Resolver<String> resolver) {
        try {
            Uri build = SecureUriParser.parseEncodedRFC2396(PARTY_JOIN_V2_URI_SOCIAL_PLATFORM, null).buildUpon().appendQueryParameter("caller_package", this.mContext.getPackageName()).build();
            ContentValues contentValues = new ContentValues();
            contentValues.put("party_id", str);
            contentValues.put(SOURCE, str2);
            BLog.d(MODULE_NAME, "Querying parties content provider with uri: " + build);
            if (this.mContext.getContentResolver().update(build, contentValues, null, null) == 1) {
                resolver.resolve(null);
            } else {
                resolver.reject(new Error("Did not receive success result when trying to join party"));
            }
        } catch (Exception e) {
            BLog.e(MODULE_NAME, e, "An error occured when attempting to join a party");
            resolver.reject(e);
        }
    }
}
