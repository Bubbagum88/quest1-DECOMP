package androidx.core.content.pm;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.ShortcutInfo;
import android.content.pm.ShortcutManager;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.Build;
import android.os.Bundle;
import androidx.core.content.pm.ShortcutInfoCompat;
import androidx.core.content.pm.ShortcutInfoCompatSaver;
import androidx.core.graphics.drawable.IconCompat;
import androidx.core.util.Preconditions;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class ShortcutManagerCompat {
    public static final String ACTION_INSTALL_SHORTCUT = "com.android.launcher.action.INSTALL_SHORTCUT";
    public static final int DEFAULT_MAX_ICON_DIMENSION_DP = 96;
    public static final int DEFAULT_MAX_ICON_DIMENSION_LOWRAM_DP = 48;
    public static final String EXTRA_SHORTCUT_ID = "android.intent.extra.shortcut.ID";
    public static final int FLAG_MATCH_CACHED = 8;
    public static final int FLAG_MATCH_DYNAMIC = 2;
    public static final int FLAG_MATCH_MANIFEST = 1;
    public static final int FLAG_MATCH_PINNED = 4;
    public static final String INSTALL_SHORTCUT_PERMISSION = "com.android.launcher.permission.INSTALL_SHORTCUT";
    public static final String SHORTCUT_LISTENER_INTENT_FILTER_ACTION = "androidx.core.content.pm.SHORTCUT_LISTENER";
    public static final String SHORTCUT_LISTENER_META_DATA_KEY = "androidx.core.content.pm.shortcut_listener_impl";
    public static volatile List sShortcutInfoChangeListeners;
    public static volatile ShortcutInfoCompatSaver sShortcutInfoCompatSaver;

    /* renamed from: androidx.core.content.pm.ShortcutManagerCompat$1, reason: invalid class name */
    public class AnonymousClass1 extends BroadcastReceiver {
        public final /* synthetic */ IntentSender val$callback;

        public AnonymousClass1(IntentSender intentSender) {
            this.val$callback = intentSender;
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            try {
                this.val$callback.sendIntent(context, 0, null, null, null);
            } catch (IntentSender.SendIntentException unused) {
            }
        }
    }

    public class Api25Impl {
        public static String getShortcutInfoWithLowestRank(List list) {
            Iterator it = list.iterator();
            int i = -1;
            String str = null;
            while (it.hasNext()) {
                ShortcutInfo shortcutInfo = (ShortcutInfo) it.next();
                if (shortcutInfo.getRank() > i) {
                    str = shortcutInfo.getId();
                    i = shortcutInfo.getRank();
                }
            }
            return str;
        }
    }

    public static boolean addDynamicShortcuts(Context context, List list) {
        if (Build.VERSION.SDK_INT <= 29) {
            convertUriIconsToBitmapIcons(context, list);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0v.add(((ShortcutInfoCompat) it.next()).toShortcutInfo());
        }
        if (!AnonymousClass001.A0X(context).addDynamicShortcuts(A0v)) {
            return false;
        }
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
        return true;
    }

    public static boolean convertUriIconToBitmapIcon(Context context, ShortcutInfoCompat shortcutInfoCompat) {
        Bitmap decodeStream;
        IconCompat iconCompat = shortcutInfoCompat.mIcon;
        if (iconCompat != null) {
            int i = iconCompat.mType;
            if (i != 6 && i != 4) {
                return true;
            }
            InputStream uriInputStream = iconCompat.getUriInputStream(context);
            if (uriInputStream != null && (decodeStream = BitmapFactory.decodeStream(uriInputStream)) != null) {
                shortcutInfoCompat.mIcon = i == 6 ? IconCompat.createWithAdaptiveBitmap(decodeStream) : IconCompat.createWithBitmap(decodeStream);
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0011, code lost:
    
        if (r1 != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int getIconDimensionInternal(android.content.Context r3, boolean r4) {
        /*
            java.lang.String r0 = "activity"
            java.lang.Object r0 = r3.getSystemService(r0)
            android.app.ActivityManager r0 = (android.app.ActivityManager) r0
            r2 = 1
            if (r0 == 0) goto L13
            boolean r1 = r0.isLowRamDevice()
            r0 = 96
            if (r1 == 0) goto L15
        L13:
            r0 = 48
        L15:
            int r2 = java.lang.Math.max(r2, r0)
            android.util.DisplayMetrics r0 = X.AnonymousClass003.A0B(r3)
            if (r4 == 0) goto L28
            float r1 = r0.xdpi
        L21:
            r0 = 1126170624(0x43200000, float:160.0)
            float r1 = r1 / r0
            float r0 = (float) r2
            float r0 = r0 * r1
            int r0 = (int) r0
            return r0
        L28:
            float r1 = r0.ydpi
            goto L21
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.pm.ShortcutManagerCompat.getIconDimensionInternal(android.content.Context, boolean):int");
    }

    public static List getShortcutInfoListeners(Context context) {
        Bundle bundle;
        String string;
        if (sShortcutInfoChangeListeners == null) {
            ArrayList A0v = AnonymousClass000.A0v();
            PackageManager packageManager = context.getPackageManager();
            Intent intent = new Intent(SHORTCUT_LISTENER_INTENT_FILTER_ACTION);
            intent.setPackage(context.getPackageName());
            Iterator<ResolveInfo> it = packageManager.queryIntentActivities(intent, 128).iterator();
            while (it.hasNext()) {
                ActivityInfo activityInfo = it.next().activityInfo;
                if (activityInfo != null && (bundle = activityInfo.metaData) != null && (string = bundle.getString(SHORTCUT_LISTENER_META_DATA_KEY)) != null) {
                    try {
                        A0v.add((ShortcutInfoChangeListener) AnonymousClass002.A0l(context, null, AnonymousClass001.A10(Context.class, Class.forName(string, false, ShortcutManagerCompat.class.getClassLoader()), "getInstance")));
                    } catch (Exception unused) {
                    }
                }
            }
            if (sShortcutInfoChangeListeners == null) {
                sShortcutInfoChangeListeners = A0v;
            }
        }
        return sShortcutInfoChangeListeners;
    }

    public static ShortcutInfoCompatSaver getShortcutInfoSaverInstance(Context context) {
        if (sShortcutInfoCompatSaver == null) {
            try {
                sShortcutInfoCompatSaver = (ShortcutInfoCompatSaver) AnonymousClass002.A0l(context, null, AnonymousClass001.A10(Context.class, Class.forName("androidx.sharetarget.ShortcutInfoCompatSaverImpl", false, ShortcutManagerCompat.class.getClassLoader()), "getInstance"));
            } catch (Exception unused) {
            }
            if (sShortcutInfoCompatSaver == null) {
                sShortcutInfoCompatSaver = new ShortcutInfoCompatSaver.NoopImpl();
            }
        }
        return sShortcutInfoCompatSaver;
    }

    public static List getShortcuts(Context context, int i) {
        List<ShortcutInfo> list;
        int i2 = Build.VERSION.SDK_INT;
        ShortcutManager A0X = AnonymousClass001.A0X(context);
        if (i2 >= 30) {
            list = A0X.getShortcuts(i);
        } else {
            ArrayList A0v = AnonymousClass000.A0v();
            if ((i & 1) != 0) {
                A0v.addAll(A0X.getManifestShortcuts());
            }
            if ((i & 2) != 0) {
                A0v.addAll(A0X.getDynamicShortcuts());
            }
            list = A0v;
            if ((i & 4) != 0) {
                A0v.addAll(A0X.getPinnedShortcuts());
                list = A0v;
            }
        }
        return ShortcutInfoCompat.fromShortcuts(context, list);
    }

    public static void removeLongLivedShortcuts(Context context, List list) {
        if (Build.VERSION.SDK_INT < 30) {
            removeDynamicShortcuts(context, list);
            return;
        }
        AnonymousClass001.A0X(context).removeLongLivedShortcuts(list);
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
    }

    public static void setShortcutInfoChangeListeners(List list) {
        sShortcutInfoChangeListeners = list;
    }

    public static void setShortcutInfoCompatSaver(ShortcutInfoCompatSaver shortcutInfoCompatSaver) {
        sShortcutInfoCompatSaver = shortcutInfoCompatSaver;
    }

    public static boolean updateShortcuts(Context context, List list) {
        if (Build.VERSION.SDK_INT <= 29) {
            convertUriIconsToBitmapIcons(context, list);
        }
        ArrayList A0v = AnonymousClass000.A0v();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0v.add(((ShortcutInfoCompat) it.next()).toShortcutInfo());
        }
        if (!AnonymousClass001.A0X(context).updateShortcuts(A0v)) {
            return false;
        }
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
        return true;
    }

    public static void convertUriIconsToBitmapIcons(Context context, List list) {
        Iterator it = AnonymousClass003.A0X(list).iterator();
        while (it.hasNext()) {
            ShortcutInfoCompat shortcutInfoCompat = (ShortcutInfoCompat) it.next();
            if (!convertUriIconToBitmapIcon(context, shortcutInfoCompat)) {
                list.remove(shortcutInfoCompat);
            }
        }
    }

    public static Intent createShortcutResultIntent(Context context, ShortcutInfoCompat shortcutInfoCompat) {
        Intent createShortcutResultIntent = AnonymousClass001.A0X(context).createShortcutResultIntent(shortcutInfoCompat.toShortcutInfo());
        if (createShortcutResultIntent == null) {
            createShortcutResultIntent = new Intent();
        }
        shortcutInfoCompat.addToIntent(createShortcutResultIntent);
        return createShortcutResultIntent;
    }

    public static void disableShortcuts(Context context, List list, CharSequence charSequence) {
        AnonymousClass001.A0X(context).disableShortcuts(list, charSequence);
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
    }

    public static void enableShortcuts(Context context, List list) {
        ArrayList A0w = AnonymousClass000.A0w(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0w.add(((ShortcutInfoCompat) it.next()).mId);
        }
        AnonymousClass001.A0X(context).enableShortcuts(A0w);
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
    }

    public static List getDynamicShortcuts(Context context) {
        List<ShortcutInfo> dynamicShortcuts = AnonymousClass001.A0X(context).getDynamicShortcuts();
        ArrayList A0w = AnonymousClass000.A0w(dynamicShortcuts.size());
        Iterator<ShortcutInfo> it = dynamicShortcuts.iterator();
        while (it.hasNext()) {
            A0w.add(new ShortcutInfoCompat.Builder(context, it.next()).build());
        }
        return A0w;
    }

    public static int getIconMaxHeight(Context context) {
        Preconditions.checkNotNull(context);
        return AnonymousClass001.A0X(context).getIconMaxHeight();
    }

    public static int getIconMaxWidth(Context context) {
        Preconditions.checkNotNull(context);
        return AnonymousClass001.A0X(context).getIconMaxWidth();
    }

    public static int getMaxShortcutCountPerActivity(Context context) {
        Preconditions.checkNotNull(context);
        return AnonymousClass001.A0X(context).getMaxShortcutCountPerActivity();
    }

    public static List getShortcutInfoChangeListeners() {
        return sShortcutInfoChangeListeners;
    }

    public static String getShortcutInfoCompatWithLowestRank(List list) {
        Iterator it = list.iterator();
        int i = -1;
        String str = null;
        while (it.hasNext()) {
            ShortcutInfoCompat shortcutInfoCompat = (ShortcutInfoCompat) it.next();
            int i2 = shortcutInfoCompat.mRank;
            if (i2 > i) {
                str = shortcutInfoCompat.mId;
                i = i2;
            }
        }
        return str;
    }

    public static boolean isRateLimitingActive(Context context) {
        Preconditions.checkNotNull(context);
        return AnonymousClass001.A0X(context).isRateLimitingActive();
    }

    public static boolean isRequestPinShortcutSupported(Context context) {
        return AnonymousClass001.A0X(context).isRequestPinShortcutSupported();
    }

    public static boolean pushDynamicShortcut(Context context, ShortcutInfoCompat shortcutInfoCompat) {
        Preconditions.checkNotNull(context);
        Preconditions.checkNotNull(shortcutInfoCompat);
        int maxShortcutCountPerActivity = getMaxShortcutCountPerActivity(context);
        if (maxShortcutCountPerActivity != 0) {
            int i = Build.VERSION.SDK_INT;
            if (i <= 29) {
                convertUriIconToBitmapIcon(context, shortcutInfoCompat);
            }
            ShortcutManager A0X = AnonymousClass001.A0X(context);
            if (i >= 30) {
                A0X.pushDynamicShortcut(shortcutInfoCompat.toShortcutInfo());
            } else if (!A0X.isRateLimitingActive()) {
                List<ShortcutInfo> dynamicShortcuts = A0X.getDynamicShortcuts();
                if (dynamicShortcuts.size() >= maxShortcutCountPerActivity) {
                    A0X.removeDynamicShortcuts(Arrays.asList(Api25Impl.getShortcutInfoWithLowestRank(dynamicShortcuts)));
                }
                A0X.addDynamicShortcuts(Arrays.asList(shortcutInfoCompat.toShortcutInfo()));
            }
            getShortcutInfoSaverInstance(context);
            try {
                ArrayList A0v = AnonymousClass000.A0v();
                if (A0v.size() >= maxShortcutCountPerActivity) {
                    Arrays.asList(getShortcutInfoCompatWithLowestRank(A0v));
                }
                Arrays.asList(shortcutInfoCompat);
                Iterator it = getShortcutInfoListeners(context).iterator();
                while (it.hasNext()) {
                    it.next();
                }
                reportShortcutUsed(context, shortcutInfoCompat.mId);
                return true;
            } catch (Exception unused) {
                Iterator it2 = getShortcutInfoListeners(context).iterator();
                while (it2.hasNext()) {
                    it2.next();
                }
                reportShortcutUsed(context, shortcutInfoCompat.mId);
            } catch (Throwable th) {
                Iterator it3 = getShortcutInfoListeners(context).iterator();
                while (it3.hasNext()) {
                    it3.next();
                }
                reportShortcutUsed(context, shortcutInfoCompat.mId);
                throw th;
            }
        }
        return false;
    }

    public static void removeAllDynamicShortcuts(Context context) {
        AnonymousClass001.A0X(context).removeAllDynamicShortcuts();
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
    }

    public static void removeDynamicShortcuts(Context context, List list) {
        AnonymousClass001.A0X(context).removeDynamicShortcuts(list);
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
    }

    public static void reportShortcutUsed(Context context, String str) {
        Preconditions.checkNotNull(context);
        Preconditions.checkNotNull(str);
        AnonymousClass001.A0X(context).reportShortcutUsed(str);
        Iterator it = getShortcutInfoListeners(context).iterator();
        while (it.hasNext()) {
            it.next();
        }
    }

    public static boolean requestPinShortcut(Context context, ShortcutInfoCompat shortcutInfoCompat, IntentSender intentSender) {
        return AnonymousClass001.A0X(context).requestPinShortcut(shortcutInfoCompat.toShortcutInfo(), intentSender);
    }

    public static boolean setDynamicShortcuts(Context context, List list) {
        Preconditions.checkNotNull(context);
        Preconditions.checkNotNull(list);
        ArrayList A0w = AnonymousClass000.A0w(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0w.add(((ShortcutInfoCompat) it.next()).toShortcutInfo());
        }
        if (!AnonymousClass001.A0X(context).setDynamicShortcuts(A0w)) {
            return false;
        }
        getShortcutInfoSaverInstance(context);
        Iterator A0y = AnonymousClass002.A0y(context);
        while (A0y.hasNext()) {
            A0y.next();
        }
        return true;
    }
}
