package com.oculus.horizon.push;

import android.app.IntentService;
import android.content.Intent;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.os.Build;
import android.text.TextUtils;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.headlesshorizon.notifications.receivers.NotificationReceiver;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.push.PushToken;
import com.oculus.horizon.api.push.PushTokenResponse;
import com.oculus.horizon.api.push.RegisterPushTokenRequest;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.util.device.DeviceUtils;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsEventLogAdapter;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsPushEvent;
import javax.annotation.Nullable;
import kotlin.AbstractIntentServiceC07000nM;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0To;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public abstract class FbnsPushNotificationHandler extends AbstractIntentServiceC07000nM implements C0To {
    public static final String EVENT_PUSH_DELETED = "oculus_mobile_push_deleted";
    public static final String EVENT_PUSH_RECEIVED = "oculus_mobile_push_received";
    public static final String EVENT_PUSH_REGISTERED = "oculus_mobile_push_registered";
    public static final String EVENT_PUSH_REGISTER_FAILURE = "oculus_mobile_push_register_failure";
    public static final String EVENT_PUSH_REGISTER_SERVER_FAILURE = "oculus_mobile_push_register_server_failure";
    public static final String EVENT_PUSH_REGISTER_SERVER_SUCCESS = "oculus_mobile_push_register_server_success";
    public static final String EXTRA_ERROR = "error";
    public static final String EXTRA_PUSH_DELETE_COUNT = "count";
    public static final String EXTRA_PUSH_FBID = "fbid";
    public static final String EXTRA_PUSH_NDID = "ndid";
    public static final String EXTRA_PUSH_TOKEN_ID = "push_token_id";
    public static final String EXTRA_PUSH_TYPE = "type";
    public static final String EXTRA_PUSH_UUID = "uuid";
    public static final String MSG_CUSTOM_DATA_FIELD = "extra_data";
    public static final String MSG_DATA_FIELD = "data";
    public static final String MSG_MESSAGE_FIELD = "message";
    public static final String MSG_NOTIFICATION_ACTIONS = "actions";
    public static final String MSG_NOTIFICATION_ACTION_DISPLAY_TYPE = "action_display_type";
    public static final String MSG_NOTIFICATION_APP_PACKAGE_NAME = "app_package_name";
    public static final String MSG_NOTIFICATION_CATEGORY = "category";
    public static final String MSG_NOTIFICATION_DEEPLINK = "deeplink_uri";
    public static final String MSG_NOTIFICATION_DESTINATION = "destination";
    public static final String MSG_NOTIFICATION_DISPLAY_DECISION = "display_decision";
    public static final String MSG_NOTIFICATION_FBID = "persisted_id";
    public static final String MSG_NOTIFICATION_FEED_KEY = "is_in_feed";
    public static final String MSG_NOTIFICATION_HIGH_PRI = "high_priority";
    public static final String MSG_NOTIFICATION_NDID = "ndid";
    public static final String MSG_NOTIFICATION_REQUEST_ID = "request_id";
    public static final String MSG_NOTIFICATION_UUID = "PushNotifID";
    public static final String MSG_PARAMS_FIELD = "params";
    public static final String MSG_TITLE_FIELD = "title";
    public static final String MSG_TYPE_FIELD = "type";
    public static final String TAG = "FbnsPushNotificationHandler";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<ApiRequestManager> mApiRequestManager;

    @Nullable
    public InterfaceC04230eN<IErrorReporter> mErrorReporter;

    @Nullable
    public InterfaceC04230eN<EventManager> mEventManager;

    @Nullable
    public InterfaceC04230eN<FbnsPushProcessor> mFbnsPushProcessor;
    public FbnsEventLogAdapter mLogAdapter;

    /* JADX WARN: Illegal instructions before constructor call */
    public FbnsPushNotificationHandler() {
        final String str = TAG;
        new IntentService(str) { // from class: X.0nM
            public static final String TAG = "FbnsCallbackHandlerBase";
            public final C0a1 mFbnsSecurityContextHelper = new C0a1(this);
            public C0QY mIRtiSharedPreferences;

            public abstract void A02(int i);

            public abstract void A03(Intent intent);

            public abstract void A04(String str2);

            public abstract void A05(String str2, boolean z);

            @Override // android.app.IntentService
            public final void onHandleIntent(@Nullable Intent intent) {
                if (intent != null) {
                    try {
                        if ("com.facebook.rti.fbns.intent.RECEIVE".equals(intent.getAction())) {
                            intent.toString();
                            if (((C0GM) C0MV.A00).A01(intent, this.mFbnsSecurityContextHelper, null).A4W()) {
                                String stringExtra = intent.getStringExtra("receive_type");
                                if ("message".equals(stringExtra)) {
                                    String stringExtra2 = intent.getStringExtra("token");
                                    String string = ((C0Yu) this.mIRtiSharedPreferences).A00.getString("token_key", "");
                                    intent.getStringExtra("extra_notification_id");
                                    if (TextUtils.isEmpty(string) || string.equals(stringExtra2)) {
                                        A03(intent);
                                    } else {
                                        C0Qr.A0F(TAG, "Dropping unintended message.");
                                    }
                                } else if ("registered".equals(stringExtra)) {
                                    String stringExtra3 = intent.getStringExtra("data");
                                    SharedPreferences.Editor editor = this.mIRtiSharedPreferences.A27().A00;
                                    editor.putString("token_key", stringExtra3);
                                    editor.apply();
                                    A05(stringExtra3, C08320qF.A01(C0a1.A00(intent)));
                                } else if ("reg_error".equals(stringExtra)) {
                                    A04(intent.getStringExtra("data"));
                                } else if ("deleted".equals(stringExtra)) {
                                    A02(-1);
                                } else if (!"unregistered".equals(stringExtra)) {
                                    C0Qr.A0D(TAG, "Unknown message type");
                                }
                            }
                        }
                    } finally {
                        C0DY.A00(intent);
                    }
                }
            }

            @Override // android.app.IntentService, android.app.Service
            public final int onStartCommand(@Nullable Intent intent, int i, int i2) {
                this.mIRtiSharedPreferences = new C02900Yn(this).A2V(EnumC02530Qo.TOKEN_STORE);
                return super.onStartCommand(intent, i, i2);
            }
        };
    }

    @Override // kotlin.AbstractIntentServiceC07000nM
    public final void A02(int i) {
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_PUSH_DELETED);
        eventImplA0c.A15(EXTRA_PUSH_DELETE_COUNT, i);
        eventImplA0c.A4g();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:161:0x0404 A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:184:0x046a  */
    /* JADX WARN: Removed duplicated region for block: B:189:0x0499 A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x00a1 A[Catch: JSONException -> 0x00bd, TryCatch #3 {JSONException -> 0x00bd, blocks: (B:8:0x006f, B:10:0x0082, B:12:0x0088, B:14:0x0090, B:15:0x0095, B:16:0x009b, B:18:0x00a1, B:20:0x00ad, B:22:0x00b3, B:24:0x00b9), top: B:282:0x006f }] */
    /* JADX WARN: Removed duplicated region for block: B:191:0x04a3 A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:193:0x04ab A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:201:0x04d1 A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:210:0x0513 A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:221:0x0560  */
    /* JADX WARN: Removed duplicated region for block: B:222:0x0562 A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Removed duplicated region for block: B:232:0x05a4 A[Catch: JSONException -> 0x0696, TryCatch #11 {JSONException -> 0x0696, blocks: (B:56:0x0160, B:58:0x0166, B:66:0x0177, B:68:0x0184, B:69:0x0188, B:71:0x018e, B:72:0x0196, B:74:0x01a0, B:75:0x01a4, B:77:0x01ac, B:78:0x01b2, B:80:0x01ba, B:81:0x01c0, B:83:0x01c8, B:91:0x01df, B:93:0x01e5, B:97:0x01fd, B:99:0x0203, B:101:0x020d, B:102:0x0211, B:104:0x0235, B:105:0x0239, B:107:0x0241, B:108:0x0245, B:114:0x025e, B:118:0x02d5, B:120:0x0309, B:122:0x0322, B:264:0x0688, B:123:0x032b, B:125:0x0335, B:126:0x033a, B:127:0x0342, B:128:0x0347, B:130:0x034f, B:131:0x035c, B:133:0x036b, B:136:0x0378, B:139:0x0380, B:141:0x0388, B:146:0x039f, B:142:0x038f, B:144:0x0397, B:148:0x03b2, B:149:0x03b9, B:151:0x03bf, B:153:0x03c7, B:155:0x03d1, B:189:0x0499, B:191:0x04a3, B:199:0x04c9, B:201:0x04d1, B:203:0x04db, B:205:0x04f4, B:207:0x0500, B:213:0x051c, B:215:0x0526, B:217:0x0541, B:220:0x0549, B:208:0x0509, B:210:0x0513, B:222:0x0562, B:226:0x057f, B:229:0x0589, B:197:0x04bf, B:198:0x04c3, B:230:0x059a, B:225:0x0579, B:193:0x04ab, B:195:0x04b5, B:157:0x03d9, B:159:0x03eb, B:160:0x0401, B:161:0x0404, B:188:0x0487, B:162:0x041d, B:182:0x045e, B:231:0x059d, B:186:0x046e, B:232:0x05a4, B:234:0x05aa, B:235:0x05b2, B:236:0x05bc, B:238:0x05cc, B:239:0x05d5, B:241:0x05df, B:242:0x05ec, B:243:0x05ef, B:245:0x05f7, B:247:0x061e, B:249:0x0622, B:254:0x0634, B:256:0x064a, B:257:0x0665, B:259:0x066d, B:260:0x0674, B:262:0x0678, B:263:0x0680, B:251:0x062a, B:135:0x0371, B:117:0x02cb, B:94:0x01ee, B:96:0x01f4, B:168:0x0427, B:172:0x0441, B:176:0x0453, B:181:0x045d, B:170:0x043b, B:173:0x0445), top: B:298:0x0160, inners: #0, #1, #2, #4, #5, #7, #15 }] */
    /* JADX WARN: Type inference failed for: r13v20 */
    /* JADX WARN: Type inference failed for: r13v24 */
    /* JADX WARN: Type inference failed for: r13v25 */
    /* JADX WARN: Type inference failed for: r9v10, types: [X.04j] */
    @Override // kotlin.AbstractIntentServiceC07000nM
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(android.content.Intent r32) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 1762
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.push.FbnsPushNotificationHandler.A03(android.content.Intent):void");
    }

    @Override // kotlin.AbstractIntentServiceC07000nM
    public final void A04(String str) {
        if (this instanceof NotificationReceiver) {
            C0Qr.A0Q(NotificationReceiver.TAG, "FBNS Handler onRegistrationError %s", AnonymousClass000.A1a(str));
            return;
        }
        C08530qc.A0R(this.mErrorReporter).A81(TAG, str);
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_PUSH_REGISTER_FAILURE);
        eventImplA0c.A17("error", str);
        eventImplA0c.A4g();
    }

    @Override // kotlin.AbstractIntentServiceC07000nM
    public final void A05(final String str, boolean z) {
        C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_PUSH_REGISTERED).A4g();
        C08540qd.A0S(this.mApiRequestManager).post(new RegisterPushTokenRequest(str, DeviceUtils.A02(getApplicationContext()), Build.VERSION.RELEASE, ((PackageInfo) C08520qb.A0g(this, AnonymousClass123.A0z)).versionName, BuildSerialUtil.A00()), new ApiCallback<PushTokenResponse>() { // from class: com.oculus.horizon.push.FbnsPushNotificationHandler.1
            @Override // com.oculus.http.core.base.ApiCallback
            public final void onError(ApiError apiError) {
                C08530qc.A0R(FbnsPushNotificationHandler.this.mErrorReporter).A81(FbnsPushNotificationHandler.TAG, apiError.getMessage());
                EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(FbnsPushNotificationHandler.this.mEventManager), FbnsPushNotificationHandler.EVENT_PUSH_REGISTER_SERVER_FAILURE);
                eventImplA0c.A17("error", apiError.getMessage());
                eventImplA0c.A4g();
            }

            @Override // com.oculus.http.core.base.ApiCallback
            public final /* bridge */ /* synthetic */ void onResponse(PushTokenResponse pushTokenResponse) {
                PushToken.IndividualToken individualToken;
                C08540qd.A18(C08530qc.A08(FbnsPushNotificationHandler.this.getApplicationContext(), PushTokenSharedPreferencesHelper.SHARED_PREFS_NAME), PushTokenSharedPreferencesHelper.PUSH_TOKEN_KEY_NAME, str);
                PushToken pushToken = pushTokenResponse.pushToken;
                if (pushToken == null || (individualToken = pushToken.token) == null || individualToken.id <= 0) {
                    return;
                }
                EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(FbnsPushNotificationHandler.this.mEventManager), FbnsPushNotificationHandler.EVENT_PUSH_REGISTER_SERVER_SUCCESS);
                eventImplA0c.A16("token_id", pushToken.token.id);
                eventImplA0c.A4g();
                PushTokenSharedPreferencesHelper.A01(FbnsPushNotificationHandler.this.getApplicationContext(), individualToken.id);
            }
        });
    }

    @Override // android.app.IntentService, android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mApiRequestManager = C08530qc.A0H(this, AnonymousClass123.A5u);
        this.mFbnsPushProcessor = C08530qc.A0H(this, AnonymousClass123.A0w);
        this.mErrorReporter = C08530qc.A0H(this, AnonymousClass123.A4g);
        AnonymousClass062 anonymousClass062A0H = C08530qc.A0H(this, AnonymousClass123.A5R);
        this.mEventManager = anonymousClass062A0H;
        this.mLogAdapter = new FbnsEventLogAdapter(C08520qb.A0c(C08520qb.A0b(anonymousClass062A0H), FbnsPushEvent.EVENT_NAME));
    }
}
