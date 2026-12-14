package oculus.internal;

import android.app.ActivityManager;
import android.app.KeyguardManager;
import android.app.admin.PasswordMetrics;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.os.Binder;
import android.os.Bundle;
import android.os.UserHandle;
import android.os.UserManager;
import android.util.Slog;
import com.android.internal.widget.LockPatternUtils;
import java.util.function.Supplier;
import oculus.internal.ILockscreen;

/* loaded from: classes.dex */
public class LockscreenService extends OculusSystemService {
    private static final String ACTION_STATE_CHANGE = "oculus.lockscreen.action.STATE_CHANGED";
    private static final int DEVICE_LOCKED = 2;
    private static final int LOCK_SET = 1;
    private static final int PASSWORD_PIN_SET = 4;
    private static final String PERMISSION = "com.oculus.permission.MANAGE_LOCKSCREEN";
    public static final String PIN_HAS_NON_DIGITS = "PIN_HAS_NON_DIGITS";
    public static final String PIN_HAS_SEQUENTIAL_DIGITS = "PIN_HAS_SEQUENTIAL_DIGITS";
    public static final String PIN_IS_RECENTLY_USED = "PIN_IS_RECENTLY_USED";
    public static final String PIN_NOT_MET_MAXLEN_REQMTS = "PIN_NOT_MET_MAXLEN_REQMTS";
    public static final String PIN_NOT_MET_MINLEN_REQMTS = "PIN_NOT_MET_MINLEN_REQMTS";
    private static final String PIN_VERIFY_RESULT = "PIN_VERIFY_RESULT";
    private static final String PIN_VERIFY_TIMEOUT = "PIN_VERIFY_TIMEOUT";
    private static final String TAG = LockscreenService.class.getSimpleName();
    private ILockscreen.Stub mBinder;
    private LockPatternUtilsCompat mLockPatternUtils;
    private final UserChangeObserver mUserChangeObserver;

    public LockscreenService(Context context) {
        this(context, new LockPatternUtilsCompat(context));
    }

    public LockscreenService(Context context, LockPatternUtilsCompat lockPatternUtilsCompat) {
        super(context);
        this.mBinder = new ILockscreen.Stub() { // from class: oculus.internal.LockscreenService.1
            @Override // oculus.internal.ILockscreen
            public boolean canShowUserSwitcher() {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                return LockscreenService.this.hasMultipleUsers();
            }

            @Override // oculus.internal.ILockscreen
            public void showLockscreen() {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                LockscreenService.this.showLockscreenInternal(null);
            }

            @Override // oculus.internal.ILockscreen
            public void showUserSwitcher() {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                Bundle bundle = new Bundle(1);
                bundle.putBoolean("SHOW_USER_SWITCHER", true);
                LockscreenService.this.showLockscreenInternal(bundle);
            }

            @Override // oculus.internal.ILockscreen
            public void showTooManyDevicesScreen() {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                Bundle bundle = new Bundle(1);
                bundle.putBoolean("SHOW_TOO_MANY_DEVICES_SCREEN", true);
                LockscreenService.this.showLockscreenInternal(bundle);
            }

            @Override // oculus.internal.ILockscreen
            public int lockStatus() {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                return LockscreenService.this.lockStatusInternal();
            }

            @Override // oculus.internal.ILockscreen
            public Bundle reAuth(String str) {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                return LockscreenService.this.reAuthInternal(str != null ? str.getBytes() : LockscreenService.emptyStringBytes());
            }

            @Override // oculus.internal.ILockscreen
            public Bundle checkPinAgainstPolicy(String str, String str2) {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                return LockscreenService.this.checkPinAgainstPolicyInternal(str != null ? str.getBytes() : LockscreenService.emptyStringBytes(), str2 != null ? str2.getBytes() : LockscreenService.emptyStringBytes());
            }

            @Override // oculus.internal.ILockscreen
            public void setLock(String str, String str2, boolean z) {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                LockscreenService.this.setLockInternal(str != null ? str.getBytes() : LockscreenService.emptyStringBytes(), str2 != null ? str2.getBytes() : LockscreenService.emptyStringBytes(), z);
            }

            @Override // oculus.internal.ILockscreen
            public void removeLock(String str) {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                LockscreenService.this.removeLockInternal(str);
            }

            @Override // oculus.internal.ILockscreen
            public boolean isDeviceLockDisabled() {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                return LockscreenService.this.isDeviceLockDisabledInternal();
            }

            @Override // oculus.internal.ILockscreen
            public void setDeviceLockDisabled(boolean z, String str) {
                LockscreenService.this.checkCallingPermission(LockscreenService.TAG, "com.oculus.permission.MANAGE_LOCKSCREEN");
                LockscreenService.this.setDeviceLockDisabledInternal(z, str);
            }
        };
        this.mUserChangeObserver = new UserChangeObserver();
        this.mLockPatternUtils = lockPatternUtilsCompat;
    }

    public void onStart() {
        this.mUserChangeObserver.start(getContext());
        publishBinderService(Constants.LOCK_SCREEN_SERVICE, this.mBinder);
    }

    private <T> T callAsSystem(Supplier<T> supplier) {
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            return supplier.get();
        } catch (Exception e) {
            Slog.e(TAG, "callAsSystem failed", e);
            return null;
        } finally {
            Binder.restoreCallingIdentity(clearCallingIdentity);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean hasMultipleUsers() {
        return ((Boolean) callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$fAHanxL0dg_5Vk-C_zLldMVb3oo
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$hasMultipleUsers$0$LockscreenService();
            }
        })).booleanValue();
    }

    public /* synthetic */ Boolean lambda$hasMultipleUsers$0$LockscreenService() {
        return Boolean.valueOf(((UserManager) getContext().getSystemService(UserManager.class)).getUserCount() > 1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showLockscreenInternal(final Bundle bundle) {
        callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$B1GaRNOv3OoVeDA_Vyxtld_x3EU
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.lambda$showLockscreenInternal$1(bundle);
            }
        });
    }

    static /* synthetic */ Object lambda$showLockscreenInternal$1(Bundle bundle) {
        new WindowManagerPolicyCompat().lockNow(bundle);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public int lockStatusInternal() {
        return ((Integer) callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$h2fCVOugPT-EJOt8yCu19kV2UOw
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$lockStatusInternal$2$LockscreenService();
            }
        })).intValue();
    }

    public /* synthetic */ Integer lambda$lockStatusInternal$2$LockscreenService() {
        int i;
        int currentUser = ActivityManager.getCurrentUser();
        KeyguardManager keyguardManager = (KeyguardManager) getContext().getSystemService("keyguard");
        if (!keyguardManager.isDeviceLocked(currentUser)) {
            i = 0;
        } else {
            i = 2;
        }
        if (keyguardManager.isDeviceSecure(currentUser)) {
            i |= 1;
        }
        if (this.mLockPatternUtils.isLockPasswordEnabled(currentUser)) {
            i |= 4;
        }
        return Integer.valueOf(this.mLockPatternUtils.getReAuthStatus(currentUser) | i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Bundle reAuthInternal(final byte[] bArr) {
        return (Bundle) callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$Ho0bGsoNcuIGM_Ozbg0HMAdFXtY
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$reAuthInternal$3$LockscreenService(bArr);
            }
        });
    }

    public /* synthetic */ Bundle lambda$reAuthInternal$3$LockscreenService(byte[] bArr) {
        int currentUser = ActivityManager.getCurrentUser();
        Bundle bundle = new Bundle();
        boolean z = false;
        try {
            if (this.mLockPatternUtils.isLockPatternEnabled(currentUser)) {
                z = this.mLockPatternUtils.checkPattern(LockPatternUtils.byteArrayToPattern(bArr), currentUser);
            } else if (this.mLockPatternUtils.isLockPasswordEnabled(currentUser)) {
                z = this.mLockPatternUtils.checkPassword(bArr, currentUser);
            } else if (this.mLockPatternUtils.isDeviceLockDisabled(currentUser)) {
                z = this.mLockPatternUtils.reAuth(new String(bArr), currentUser);
            }
        } catch (LockPatternUtils.RequestThrottledException e) {
            bundle.putInt(PIN_VERIFY_TIMEOUT, e.getTimeoutMs());
        } catch (Exception e2) {
            Slog.e(TAG, "Exception: " + e2.getMessage(), e2);
        }
        bundle.putBoolean(PIN_VERIFY_RESULT, z);
        return bundle;
    }

    public Bundle checkPinAgainstPolicyInternal(final byte[] bArr, final byte[] bArr2) {
        return (Bundle) callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$CWww9UJWl8VcGYQIMtRrCHsvW08
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$checkPinAgainstPolicyInternal$4$LockscreenService(bArr2, bArr);
            }
        });
    }

    public /* synthetic */ Bundle lambda$checkPinAgainstPolicyInternal$4$LockscreenService(byte[] bArr, byte[] bArr2) {
        int currentUser = ActivityManager.getCurrentUser();
        Bundle bundle = new Bundle();
        int requestedPasswordQuality = this.mLockPatternUtils.getRequestedPasswordQuality(currentUser);
        if (!validatePinForBelowMinLength(currentUser, bArr, bundle)) {
            return bundle;
        }
        if (!validatePinForAboveMaxLength(currentUser, requestedPasswordQuality, bArr, bundle)) {
            return bundle;
        }
        if (!validatePinForSequentialDigits(currentUser, requestedPasswordQuality, bArr, bundle)) {
            return bundle;
        }
        if (!validatePinForRecentlyUsed(currentUser, bArr2, bArr, bundle)) {
            return bundle;
        }
        if (!validatePinForNonDigits(currentUser, requestedPasswordQuality, bArr, bundle)) {
            return bundle;
        }
        return bundle;
    }

    private boolean validatePinForBelowMinLength(int i, byte[] bArr, Bundle bundle) {
        int max = Math.max(4, this.mLockPatternUtils.getRequestedMinimumPasswordLength(i));
        if (bArr == null || bArr.length < max) {
            bundle.putInt(PIN_NOT_MET_MINLEN_REQMTS, max);
            return false;
        }
        return true;
    }

    private boolean validatePinForAboveMaxLength(int i, int i2, byte[] bArr, Bundle bundle) {
        int maximumPasswordLength = this.mLockPatternUtils.getMaximumPasswordLength(i2);
        if (bArr.length > maximumPasswordLength) {
            bundle.putInt(PIN_NOT_MET_MAXLEN_REQMTS, maximumPasswordLength);
            return false;
        }
        return true;
    }

    private boolean validatePinForSequentialDigits(int i, int i2, byte[] bArr, Bundle bundle) {
        PasswordMetrics computeForPassword = PasswordMetricsCompat.computeForPassword(bArr);
        if (i2 != 196608 || computeForPassword.numeric != bArr.length || PasswordMetrics.maxLengthSequence(bArr) <= 3) {
            return true;
        }
        bundle.putBoolean(PIN_HAS_SEQUENTIAL_DIGITS, true);
        return false;
    }

    private boolean validatePinForRecentlyUsed(int i, byte[] bArr, byte[] bArr2, Bundle bundle) {
        if (!this.mLockPatternUtils.checkPasswordHistory(bArr2, this.mLockPatternUtils.getPasswordHistoryHashFactor(bArr, i), i)) {
            return true;
        }
        bundle.putBoolean(PIN_IS_RECENTLY_USED, true);
        return false;
    }

    private boolean validatePinForNonDigits(int i, int i2, byte[] bArr, Bundle bundle) {
        PasswordMetrics computeForPassword = PasswordMetricsCompat.computeForPassword(bArr);
        if ((i2 == 131072 || i2 == 196608) && (computeForPassword.letters > 0 || computeForPassword.symbols > 0)) {
            bundle.putBoolean(PIN_HAS_NON_DIGITS, true);
            return false;
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setLockInternal(final byte[] bArr, final byte[] bArr2, final boolean z) {
        callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$7QR7K2NdMN7viEHiwSsXqh9furA
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$setLockInternal$5$LockscreenService(z, bArr, bArr2);
            }
        });
    }

    public /* synthetic */ Object lambda$setLockInternal$5$LockscreenService(boolean z, byte[] bArr, byte[] bArr2) {
        int currentUser = ActivityManager.getCurrentUser();
        if (z) {
            this.mLockPatternUtils.saveLockPattern(LockPatternUtils.byteArrayToPattern(bArr), bArr2, currentUser);
            this.mLockPatternUtils.setVisiblePatternEnabled(true, currentUser);
            return null;
        }
        this.mLockPatternUtils.saveLockPassword(bArr, bArr2, 131072, currentUser);
        this.mLockPatternUtils.setVisiblePasswordEnabled(true, currentUser);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void removeLockInternal(final String str) {
        callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$B484mhBI6HjkSKx3DFH42IC4kIU
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$removeLockInternal$6$LockscreenService(str);
            }
        });
    }

    public /* synthetic */ Object lambda$removeLockInternal$6$LockscreenService(String str) {
        int currentUser = ActivityManager.getCurrentUser();
        this.mLockPatternUtils.clearLock(str.getBytes(), currentUser);
        this.mLockPatternUtils.setLockScreenDisabled(true, currentUser);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isDeviceLockDisabledInternal() {
        return ((Boolean) callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$Pdw3GzTbdySlp4cIYWLk5hVzM4Y
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$isDeviceLockDisabledInternal$7$LockscreenService();
            }
        })).booleanValue();
    }

    public /* synthetic */ Boolean lambda$isDeviceLockDisabledInternal$7$LockscreenService() {
        return Boolean.valueOf(this.mLockPatternUtils.isDeviceLockDisabled(ActivityManager.getCurrentUser()));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setDeviceLockDisabledInternal(final boolean z, final String str) {
        callAsSystem(new Supplier() { // from class: oculus.internal.-$$Lambda$LockscreenService$MY8H2kV564HuiJTuVSJpDm0YotA
            @Override // java.util.function.Supplier
            public final Object get() {
                return LockscreenService.this.lambda$setDeviceLockDisabledInternal$8$LockscreenService(z, str);
            }
        });
    }

    public /* synthetic */ Object lambda$setDeviceLockDisabledInternal$8$LockscreenService(boolean z, String str) {
        this.mLockPatternUtils.setDeviceLockDisabled(z, ActivityManager.getCurrentUser(), str);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyClients() {
        android.content.Intent intent = new android.content.Intent(ACTION_STATE_CHANGE);
        intent.setPackage("com.oculus.systemux");
        getContext().sendBroadcastAsUser(intent, UserHandle.ALL, "com.oculus.permission.MANAGE_LOCKSCREEN");
    }

    private class UserChangeObserver extends BroadcastReceiver {
        private boolean mPreviousHasMultipleUsers;

        private UserChangeObserver() {
        }

        public void start(Context context) {
            this.mPreviousHasMultipleUsers = LockscreenService.this.hasMultipleUsers();
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.USER_ADDED");
            intentFilter.addAction("android.intent.action.USER_REMOVED");
            context.registerReceiver(this, intentFilter);
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, android.content.Intent intent) {
            boolean hasMultipleUsers = LockscreenService.this.hasMultipleUsers();
            if (hasMultipleUsers != this.mPreviousHasMultipleUsers) {
                LockscreenService.this.notifyClients();
            }
            this.mPreviousHasMultipleUsers = hasMultipleUsers;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static byte[] emptyStringBytes() {
        return "".getBytes();
    }
}
