package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC11310eY;
import X.AbstractC16150o7;
import X.AbstractC19410uu;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C12060fs;
import X.C12750hO;
import X.C19400ut;
import X.C1N5;
import X.C21280yg;
import android.os.RemoteException;
import android.os.UserManager;
import android.util.Log;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import horizonos.os.preferences.PreferencesManager;
import java.text.DateFormat;
import java.util.HashMap;
import java.util.Map;

@ReactModule(name = "UserManagerModule")
/* loaded from: classes.dex */
public final class UserManagerModule extends AbstractC19410uu {
    public final PreferencesManager A00;

    public UserManagerModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A00 = abstractC05910Op != null ? (PreferencesManager) abstractC05910Op.getSystemService(PreferencesManager.class) : null;
    }

    @Override // X.AbstractC19410uu
    public final Map<String, Object> A0M() {
        HashMap mapA0w = AnonymousClass000.A0w();
        if (!UserManager.isHeadlessSystemUserMode()) {
            Object objA0Z = AnonymousClass001.A0Z(AbstractC16150o7.A01(this), "user");
            C12060fs.A0Y(objA0Z, "null cannot be cast to non-null type android.os.UserManager");
            AnonymousClass001.A1F("IS_PRIMARY_USER", mapA0w, ((UserManager) objA0Z).isSystemUser());
            return mapA0w;
        }
        try {
            C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
            try {
                AnonymousClass001.A1F("IS_PRIMARY_USER", mapA0w, c21280ygA02.A02().A04);
                c21280ygA02.close();
                return mapA0w;
            } finally {
            }
        } catch (RemoteException e) {
            Log.e("UserManagerModule", AnonymousClass003.A0c("RemoteException in getTypedExportedConstants(): ", e), e);
            RuntimeException runtimeExceptionRethrowAsRuntimeException = e.rethrowAsRuntimeException();
            C12060fs.A0L(runtimeExceptionRethrowAsRuntimeException);
            throw runtimeExceptionRethrowAsRuntimeException;
        }
    }

    @Override // X.AbstractC19410uu
    public final void formatPhoneNumber(String str, String str2, Promise promise) {
        String strA0D;
        StringBuilder sbA0u;
        C12060fs.A0Q(str, 0, promise);
        String str3 = "+";
        if (AbstractC11310eY.A04(str, "+", 0, false) == 0) {
            strA0D = C12060fs.A0D(str, "", new C12750hO("[^\\d]"));
        } else {
            if (str2 != null && str2.length() != 0) {
                strA0D = C12060fs.A0D(str, "", new C12750hO("[^\\d]"));
                sbA0u = AnonymousClass002.A0u(str2);
                promise.resolve(AnonymousClass000.A0i(strA0D, sbA0u));
            }
            strA0D = C12060fs.A0D(str, "", new C12750hO("[^\\d]"));
            str3 = "+1";
        }
        sbA0u = AnonymousClass000.A0o(str3);
        promise.resolve(AnonymousClass000.A0i(strA0D, sbA0u));
    }

    @Override // X.AbstractC19410uu
    public final void getAccountId(Promise promise) {
        C12060fs.A0P(promise, 0);
        try {
            C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
            try {
                promise.resolve(c21280ygA02.A04());
                c21280ygA02.close();
            } finally {
            }
        } catch (RemoteException e) {
            Log.w("UserManagerModule", AnonymousClass003.A0c("RemoteException when calling getAccountId(): ", e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void getCountryCode(Promise promise) {
        String str;
        C12060fs.A0P(promise, 0);
        try {
            promise.resolve(AbstractC16150o7.A02(this).A03().A01);
        } catch (RemoteException e) {
            e = e;
            str = "RemoteException when calling getCountryCode(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str, e));
            promise.reject(e);
        } catch (IllegalStateException e2) {
            e = e2;
            str = "IllegalStateException when calling getCountryCode(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str, e));
            promise.reject(e);
        } catch (Exception e3) {
            e = e3;
            str = "Exception when calling getCountryCode(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str, e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void getNewUserFlowId(Promise promise) {
        C12060fs.A0P(promise, 0);
        try {
            C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
            try {
                promise.resolve(Integer.valueOf(c21280ygA02.A01()));
                c21280ygA02.close();
            } finally {
            }
        } catch (RemoteException e) {
            Log.w("UserManagerModule", AnonymousClass003.A0c("RemoteException when calling getNewUSerFlowId(): ", e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void getSalsaStatus(Promise promise) {
        C12060fs.A0P(promise, 0);
        promise.resolve(Double.valueOf(this.A00 != null ? r1.getInt("salsa_status") : 0.0d));
    }

    @Override // X.AbstractC19410uu
    public final void getSelf(Promise promise) {
        String str;
        C12060fs.A0P(promise, 0);
        try {
            C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
            try {
                C19400ut c19400utA02 = c21280ygA02.A02();
                double d = c19400utA02.A07;
                String str2 = c19400utA02.A09;
                String str3 = c19400utA02.A03;
                String str4 = c19400utA02.A01;
                if (str4 != null) {
                    int length = str4.length();
                    int iCharCount = 0;
                    while (iCharCount < length) {
                        int iCodePointAt = str4.codePointAt(iCharCount);
                        if (!Character.isWhitespace(iCodePointAt)) {
                            break;
                        } else {
                            iCharCount += Character.charCount(iCodePointAt);
                        }
                    }
                    str4 = str3;
                } else {
                    str4 = str3;
                }
                long j = c19400utA02.A08;
                if (j <= 0) {
                    str = "";
                } else {
                    str = DateFormat.getDateInstance(2).format(Long.valueOf(j));
                    C12060fs.A0L(str);
                }
                WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                if (str4 != null) {
                    writableNativeMapA0Q.putString("avatarUri", str4);
                }
                writableNativeMapA0Q.putString("dateCreated", str);
                writableNativeMapA0Q.putDouble("id", d);
                writableNativeMapA0Q.putString("name", str2);
                writableNativeMapA0Q.putString("pictureUri", str3);
                promise.resolve(writableNativeMapA0Q);
                c21280ygA02.close();
            } finally {
            }
        } catch (RemoteException e) {
            Log.w("UserManagerModule", AnonymousClass003.A0c("RemoteException when calling getSelf(): ", e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void getSyncId(Promise promise) {
        C12060fs.A0P(promise, 0);
        try {
            C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
            try {
                promise.resolve(c21280ygA02.A05());
                c21280ygA02.close();
            } finally {
            }
        } catch (RemoteException e) {
            Log.w("UserManagerModule", AnonymousClass003.A0c("RemoteException when calling getSyncId(): ", e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void getUserCode(Promise promise) {
        C12060fs.A0P(promise, 0);
        try {
            C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
            try {
                promise.resolve(c21280ygA02.A06());
                c21280ygA02.close();
            } finally {
            }
        } catch (RemoteException e) {
            Log.w("UserManagerModule", AnonymousClass003.A0c("RemoteException when calling getUserCode(): ", e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void isMicrophoneRestrictedByOrganization(Promise promise) {
        C12060fs.A0P(promise, 0);
        try {
            AbstractC05910Op abstractC05910Op = this.A01;
            AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
            Object systemService = abstractC05910Op.getBaseContext().getSystemService("user");
            C12060fs.A0Y(systemService, "null cannot be cast to non-null type android.os.UserManager");
            promise.resolve(Boolean.valueOf(((UserManager) systemService).hasUserRestriction("no_unmute_microphone")));
        } catch (Exception e) {
            StringBuilder sb = new StringBuilder("Exception when calling isMicrophoneRestrictedByOrganization(): ");
            sb.append(e);
            Log.w("UserManagerModule", sb.toString(), e);
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void isSalsaAccount(Promise promise) {
        C12060fs.A0P(promise, 0);
        PreferencesManager preferencesManager = this.A00;
        promise.resolve(Boolean.valueOf(preferencesManager != null ? preferencesManager.getBoolean("salsa_account") : false));
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0019  */
    @Override // X.AbstractC19410uu
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void isValidEmail(java.lang.String r3, com.facebook.react.bridge.Promise r4) {
        /*
            r2 = this;
            r0 = 1
            X.C12060fs.A0P(r4, r0)
            if (r3 == 0) goto L19
            int r0 = r3.length()
            if (r0 == 0) goto L19
            java.util.regex.Pattern r0 = android.util.Patterns.EMAIL_ADDRESS
            java.util.regex.Matcher r0 = r0.matcher(r3)
            boolean r0 = r0.matches()
            r1 = 1
            if (r0 != 0) goto L1a
        L19:
            r1 = 0
        L1a:
            X.AnonymousClass001.A1S(r1, r4)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.UserManagerModule.isValidEmail(java.lang.String, com.facebook.react.bridge.Promise):void");
    }

    @Override // X.AbstractC19410uu
    public final void isValidPhoneNumber(String str, String str2, Promise promise) {
        String str3;
        C12060fs.A0P(promise, 2);
        try {
            AnonymousClass001.A1S(AbstractC16150o7.A02(this).A0A(str, str2), promise);
        } catch (RemoteException e) {
            e = e;
            str3 = "RemoteException when calling isValidPhoneNumber(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str3, e));
            promise.reject(e);
        } catch (IllegalStateException e2) {
            e = e2;
            str3 = "IllegalStateException when calling isValidPhoneNumber(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str3, e));
            promise.reject(e);
        } catch (Exception e3) {
            e = e3;
            str3 = "Exception when calling isValidPhoneNumber(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str3, e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void launchUnlockPattern(String str) {
        throw new Error("launchUnlockPattern is not implemented yet in RN");
    }

    @Override // X.AbstractC19410uu
    public final void removeSelf(final Promise promise) {
        C12060fs.A0P(promise, 0);
        C1N5.A00().execute(new Runnable() { // from class: X.0us
            public static final String __redex_internal_original_name = "UserManagerModule$removeSelf$1";

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
                    try {
                        c21280ygA02.A07();
                        c21280ygA02.close();
                    } finally {
                    }
                } catch (RemoteException | RuntimeException e) {
                    Log.w("UserManagerModule", "Exception when calling removeSelf(): ", e);
                    promise.reject(e);
                }
            }
        });
    }

    @Override // X.AbstractC19410uu
    public final void sendInvite(String str, Promise promise) {
        String str2;
        boolean zA0d = C12060fs.A0d(str, promise);
        try {
            AbstractC16150o7.A02(this).A09(str);
            AnonymousClass001.A1S(zA0d, promise);
        } catch (RemoteException e) {
            e = e;
            str2 = "RemoteException when calling sendInvite(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str2, e));
            promise.reject(e);
        } catch (IllegalStateException e2) {
            e = e2;
            str2 = "IllegalStateException when calling sendInvite(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str2, e));
            promise.reject(e);
        } catch (Exception e3) {
            e = e3;
            str2 = "Exception when calling sendInvite(): ";
            Log.w("UserManagerModule", AnonymousClass003.A0c(str2, e));
            promise.reject(e);
        }
    }

    @Override // X.AbstractC19410uu
    public final void setSalsa(boolean z, double d) {
        PreferencesManager preferencesManager = this.A00;
        if (preferencesManager != null) {
            preferencesManager.setBoolean("salsa_account", z);
            preferencesManager.setInt("salsa_status", (int) d);
            preferencesManager.setBoolean("salsa_fetched", true);
        }
    }

    @Override // X.AbstractC19410uu
    public final void showUserSwitcher() {
        try {
            C21280yg c21280ygA02 = AbstractC16150o7.A02(this);
            try {
                c21280ygA02.A08();
                c21280ygA02.close();
            } finally {
            }
        } catch (RemoteException e) {
            Log.w("UserManagerModule", AnonymousClass003.A0c("RemoteException when calling showUserSwitcher(): ", e));
        }
    }
}
