package androidx.core.app;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.app.Notification;
import android.app.PendingIntent;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.Log;
import android.util.SparseArray;
import androidx.core.app.NotificationCompat;
import androidx.core.graphics.drawable.IconCompat;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
public class NotificationCompatJellybean {
    public static final String EXTRA_ALLOW_GENERATED_REPLIES = "android.support.allowGeneratedReplies";
    public static final String EXTRA_DATA_ONLY_REMOTE_INPUTS = "android.support.dataRemoteInputs";
    public static final String KEY_ACTION_INTENT = "actionIntent";
    public static final String KEY_ALLOWED_DATA_TYPES = "allowedDataTypes";
    public static final String KEY_ALLOW_FREE_FORM_INPUT = "allowFreeFormInput";
    public static final String KEY_CHOICES = "choices";
    public static final String KEY_DATA_ONLY_REMOTE_INPUTS = "dataOnlyRemoteInputs";
    public static final String KEY_EXTRAS = "extras";
    public static final String KEY_ICON = "icon";
    public static final String KEY_LABEL = "label";
    public static final String KEY_REMOTE_INPUTS = "remoteInputs";
    public static final String KEY_RESULT_KEY = "resultKey";
    public static final String KEY_SEMANTIC_ACTION = "semanticAction";
    public static final String KEY_SHOWS_USER_INTERFACE = "showsUserInterface";
    public static final String KEY_TITLE = "title";
    public static final String TAG = "NotificationCompat";
    public static Field sActionIconField;
    public static Field sActionIntentField;
    public static Field sActionTitleField;
    public static boolean sActionsAccessFailed;
    public static Field sActionsField;
    public static Field sExtrasField;
    public static boolean sExtrasFieldAccessFailed;
    public static final Object sExtrasLock = AnonymousClass002.A0j();
    public static final Object sActionsLock = AnonymousClass002.A0j();

    public static NotificationCompat.Action readAction(int i, CharSequence charSequence, PendingIntent pendingIntent, Bundle bundle) {
        RemoteInput[] remoteInputArr;
        boolean z;
        RemoteInput[] remoteInputArr2 = null;
        if (bundle != null) {
            remoteInputArr2 = fromBundleArray(getBundleArrayFromBundle(bundle, NotificationCompatExtras.EXTRA_REMOTE_INPUTS));
            remoteInputArr = fromBundleArray(getBundleArrayFromBundle(bundle, EXTRA_DATA_ONLY_REMOTE_INPUTS));
            z = bundle.getBoolean(EXTRA_ALLOW_GENERATED_REPLIES);
        } else {
            remoteInputArr = null;
            z = false;
        }
        return new NotificationCompat.Action(i, charSequence, pendingIntent, bundle, remoteInputArr2, remoteInputArr, z, 0, true, false);
    }

    public static boolean ensureActionReflectionReadyLocked() {
        if (sActionsAccessFailed) {
            return false;
        }
        try {
            if (sActionsField == null) {
                Class<?> cls = Class.forName("android.app.Notification$Action");
                sActionIconField = cls.getDeclaredField("icon");
                sActionTitleField = cls.getDeclaredField(KEY_TITLE);
                sActionIntentField = cls.getDeclaredField(KEY_ACTION_INTENT);
                Field declaredField = Notification.class.getDeclaredField(NotificationCompat.WearableExtender.KEY_ACTIONS);
                sActionsField = declaredField;
                declaredField.setAccessible(true);
            }
        } catch (ClassNotFoundException | NoSuchFieldException e) {
            Log.e(TAG, "Unable to access notification actions", e);
            sActionsAccessFailed = true;
        }
        return !sActionsAccessFailed;
    }

    public static RemoteInput fromBundle(Bundle bundle) {
        ArrayList<String> stringArrayList = bundle.getStringArrayList(KEY_ALLOWED_DATA_TYPES);
        HashSet A0w = AnonymousClass002.A0w();
        if (stringArrayList != null) {
            Iterator<String> it = stringArrayList.iterator();
            while (it.hasNext()) {
                A0w.add(it.next());
            }
        }
        return new RemoteInput(bundle.getString(KEY_RESULT_KEY), bundle.getCharSequence(KEY_LABEL), bundle.getCharSequenceArray(KEY_CHOICES), bundle.getBoolean(KEY_ALLOW_FREE_FORM_INPUT), 0, bundle.getBundle("extras"), A0w);
    }

    public static RemoteInput[] fromBundleArray(Bundle[] bundleArr) {
        if (bundleArr == null) {
            return null;
        }
        int length = bundleArr.length;
        RemoteInput[] remoteInputArr = new RemoteInput[length];
        for (int i = 0; i < length; i++) {
            remoteInputArr[i] = fromBundle(bundleArr[i]);
        }
        return remoteInputArr;
    }

    public static NotificationCompat.Action getAction(Notification notification, int i) {
        NotificationCompat.Action action;
        SparseArray sparseParcelableArray;
        synchronized (sActionsLock) {
            action = null;
            try {
                Object[] actionObjectsLocked = getActionObjectsLocked(notification);
                if (actionObjectsLocked != null) {
                    Object obj = actionObjectsLocked[i];
                    Bundle extras = getExtras(notification);
                    action = readAction(sActionIconField.getInt(obj), (CharSequence) sActionTitleField.get(obj), (PendingIntent) sActionIntentField.get(obj), (extras == null || (sparseParcelableArray = extras.getSparseParcelableArray(NotificationCompatExtras.EXTRA_ACTION_EXTRAS)) == null) ? null : (Bundle) sparseParcelableArray.get(i));
                }
            } catch (IllegalAccessException e) {
                Log.e(TAG, "Unable to access notification actions", e);
                sActionsAccessFailed = true;
            }
        }
        return action;
    }

    public static int getActionCount(Notification notification) {
        int length;
        synchronized (sActionsLock) {
            Object[] actionObjectsLocked = getActionObjectsLocked(notification);
            length = actionObjectsLocked != null ? actionObjectsLocked.length : 0;
        }
        return length;
    }

    public static NotificationCompat.Action getActionFromBundle(Bundle bundle) {
        Bundle bundle2 = bundle.getBundle("extras");
        return new NotificationCompat.Action(bundle.getInt("icon"), bundle.getCharSequence(KEY_TITLE), (PendingIntent) bundle.getParcelable(KEY_ACTION_INTENT), bundle.getBundle("extras"), fromBundleArray(getBundleArrayFromBundle(bundle, KEY_REMOTE_INPUTS)), fromBundleArray(getBundleArrayFromBundle(bundle, KEY_DATA_ONLY_REMOTE_INPUTS)), bundle2 != null ? bundle2.getBoolean(EXTRA_ALLOW_GENERATED_REPLIES, false) : false, bundle.getInt(KEY_SEMANTIC_ACTION), bundle.getBoolean(KEY_SHOWS_USER_INTERFACE), false);
    }

    public static Object[] getActionObjectsLocked(Notification notification) {
        synchronized (sActionsLock) {
            if (ensureActionReflectionReadyLocked()) {
                try {
                    return (Object[]) sActionsField.get(notification);
                } catch (IllegalAccessException e) {
                    Log.e(TAG, "Unable to access notification actions", e);
                    sActionsAccessFailed = true;
                }
            }
            return null;
        }
    }

    public static Bundle getExtras(Notification notification) {
        synchronized (sExtrasLock) {
            if (!sExtrasFieldAccessFailed) {
                try {
                    Field field = sExtrasField;
                    if (field == null) {
                        field = Notification.class.getDeclaredField("extras");
                        if (Bundle.class.isAssignableFrom(field.getType())) {
                            field.setAccessible(true);
                            sExtrasField = field;
                        } else {
                            Log.e(TAG, "Notification.extras field is not of type Bundle");
                            sExtrasFieldAccessFailed = true;
                        }
                    }
                    Bundle bundle = (Bundle) field.get(notification);
                    if (bundle == null) {
                        bundle = AnonymousClass002.A0U();
                        sExtrasField.set(notification, bundle);
                    }
                    return bundle;
                } catch (IllegalAccessException e) {
                    Log.e(TAG, "Unable to access notification extras", e);
                    sExtrasFieldAccessFailed = true;
                    return null;
                } catch (NoSuchFieldException e2) {
                    Log.e(TAG, "Unable to access notification extras", e2);
                    sExtrasFieldAccessFailed = true;
                    return null;
                }
            }
            return null;
        }
    }

    public static Bundle[] toBundleArray(RemoteInput[] remoteInputArr) {
        if (remoteInputArr == null) {
            return null;
        }
        int length = remoteInputArr.length;
        Bundle[] bundleArr = new Bundle[length];
        for (int i = 0; i < length; i++) {
            bundleArr[i] = toBundle(remoteInputArr[i]);
        }
        return bundleArr;
    }

    public static SparseArray buildActionExtrasMap(List list) {
        int size = list.size();
        SparseArray sparseArray = null;
        for (int i = 0; i < size; i++) {
            Object obj = list.get(i);
            if (obj != null) {
                if (sparseArray == null) {
                    sparseArray = new SparseArray();
                }
                sparseArray.put(i, obj);
            }
        }
        return sparseArray;
    }

    public static Bundle[] getBundleArrayFromBundle(Bundle bundle, String str) {
        Parcelable[] parcelableArray = bundle.getParcelableArray(str);
        if ((parcelableArray instanceof Bundle[]) || parcelableArray == null) {
            return (Bundle[]) parcelableArray;
        }
        Bundle[] bundleArr = (Bundle[]) Arrays.copyOf(parcelableArray, parcelableArray.length, Bundle[].class);
        bundle.putParcelableArray(str, bundleArr);
        return bundleArr;
    }

    public static Bundle getBundleForAction(NotificationCompat.Action action) {
        Bundle A0U = AnonymousClass002.A0U();
        IconCompat iconCompat = action.getIconCompat();
        A0U.putInt("icon", iconCompat != null ? iconCompat.getResId() : 0);
        A0U.putCharSequence(KEY_TITLE, action.title);
        A0U.putParcelable(KEY_ACTION_INTENT, action.actionIntent);
        Bundle bundle = action.mExtras;
        Bundle bundle2 = bundle != null ? new Bundle(bundle) : AnonymousClass002.A0U();
        bundle2.putBoolean(EXTRA_ALLOW_GENERATED_REPLIES, action.mAllowGeneratedReplies);
        A0U.putBundle("extras", bundle2);
        A0U.putParcelableArray(KEY_REMOTE_INPUTS, toBundleArray(action.mRemoteInputs));
        A0U.putBoolean(KEY_SHOWS_USER_INTERFACE, action.mShowsUserInterface);
        A0U.putInt(KEY_SEMANTIC_ACTION, action.mSemanticAction);
        return A0U;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static Bundle toBundle(RemoteInput remoteInput) {
        Bundle A0U = AnonymousClass002.A0U();
        A0U.putString(KEY_RESULT_KEY, remoteInput.mResultKey);
        A0U.putCharSequence(KEY_LABEL, remoteInput.mLabel);
        A0U.putCharSequenceArray(KEY_CHOICES, remoteInput.mChoices);
        A0U.putBoolean(KEY_ALLOW_FREE_FORM_INPUT, remoteInput.mAllowFreeFormTextInput);
        A0U.putBundle("extras", remoteInput.mExtras);
        Set set = remoteInput.mAllowedDataTypes;
        if (set != null && !set.isEmpty()) {
            ArrayList A0w = AnonymousClass000.A0w(set.size());
            Iterator it = set.iterator();
            while (it.hasNext()) {
                A0w.add(it.next());
            }
            A0U.putStringArrayList(KEY_ALLOWED_DATA_TYPES, A0w);
        }
        return A0U;
    }

    public static Bundle writeActionAndGetExtras(Notification.Builder builder, NotificationCompat.Action action) {
        IconCompat iconCompat = action.getIconCompat();
        builder.addAction(iconCompat != null ? iconCompat.getResId() : 0, action.title, action.actionIntent);
        Bundle bundle = new Bundle(action.mExtras);
        RemoteInput[] remoteInputArr = action.mRemoteInputs;
        if (remoteInputArr != null) {
            bundle.putParcelableArray(NotificationCompatExtras.EXTRA_REMOTE_INPUTS, toBundleArray(remoteInputArr));
        }
        RemoteInput[] remoteInputArr2 = action.mDataOnlyRemoteInputs;
        if (remoteInputArr2 != null) {
            bundle.putParcelableArray(EXTRA_DATA_ONLY_REMOTE_INPUTS, toBundleArray(remoteInputArr2));
        }
        bundle.putBoolean(EXTRA_ALLOW_GENERATED_REPLIES, action.mAllowGeneratedReplies);
        return bundle;
    }
}
