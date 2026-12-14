package com.oculus.userserver.os;

import android.app.ActivityManager;
import android.content.Context;
import android.content.Intent;
import android.content.pm.UserInfo;
import android.graphics.Bitmap;
import android.os.UserHandle;
import android.os.UserManager;
import com.oculus.userserver.managerservice.OculusUserManagerImpl;
import java.util.List;

/* loaded from: classes2.dex */
public class FrameworkWrapper {
    public static final UserHandle SYSTEM = UserHandle.SYSTEM;
    public static final int USER_SYSTEM = 0;

    public static UserInfo A03(UserManager userManager) {
        return userManager.getUserInfo(0);
    }

    public static List<UserInfo> A05(UserManager userManager) {
        return userManager.getUsers(true);
    }

    public static UserInfo A02(UserManager userManager) {
        return userManager.createUser(OculusUserManagerImpl.NEW_USER_NAME, 0);
    }

    public static void A08(UserHandle userHandle, UserManager userManager) {
        userManager.setUserRestriction("no_run_in_background", true, userHandle);
    }

    public static int A00() {
        return ActivityManager.getCurrentUser();
    }

    public static int A01(UserHandle userHandle) {
        return userHandle.getIdentifier();
    }

    public static UserHandle A04(int i) {
        return UserHandle.of(i);
    }

    public static boolean A0A() {
        return ActivityManager.getCurrentUser() == UserHandle.getCallingUserId();
    }

    public static boolean A0B(ActivityManager activityManager, int i) {
        return activityManager.switchUser(i);
    }

    public static boolean A0C(UserManager userManager) {
        return userManager.canAddMoreUsers();
    }

    public static boolean A0D(UserManager userManager, int i) {
        return userManager.removeUser(i);
    }

    public static void A06(Context context, Intent intent, UserHandle userHandle) {
        context.startServiceAsUser(intent, userHandle);
    }

    public static void A07(Bitmap bitmap, UserManager userManager, int i) {
        userManager.setUserIcon(i, bitmap);
    }

    public static void A09(UserManager userManager, String str, int i) {
        userManager.setUserName(i, str);
    }
}
