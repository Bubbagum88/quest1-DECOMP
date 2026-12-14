package androidx.media.session;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C000700b;
import X.C00170Hu;
import X.C00A;
import X.C00Z;
import X.C01A;
import X.C0nQ;
import X.C0nY;
import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.content.pm.ServiceInfo;
import android.media.session.MediaSession;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.util.Log;
import android.view.KeyEvent;
import androidx.compose.runtime.ComposerKt;
import androidx.compose.runtime.SlotTableKt;
import androidx.media.MediaBrowserServiceCompat;
import com.facebook.soloader.Api18TraceUtils;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public class MediaButtonReceiver extends BroadcastReceiver {
    public static final String TAG = "MediaButtonReceiver";

    public class MediaButtonConnectionCallback extends C00A {
        public final Context mContext;
        public final Intent mIntent;
        public C000700b mMediaBrowser;
        public final BroadcastReceiver.PendingResult mPendingResult;

        private void finish() {
            Messenger messenger;
            C0nY c0nY = (C0nY) this.mMediaBrowser.A00;
            C00Z c00z = c0nY.A01;
            if (c00z != null && (messenger = c0nY.A00) != null) {
                try {
                    Message obtain = Message.obtain();
                    obtain.what = 7;
                    obtain.arg1 = 1;
                    obtain.setData(null);
                    obtain.replyTo = messenger;
                    c00z.A01.send(obtain);
                } catch (RemoteException unused) {
                }
            }
            c0nY.A04.disconnect();
            this.mPendingResult.finish();
        }

        @Override // X.C00A
        public void onConnected() {
            String str;
            Context context = this.mContext;
            C0nY c0nY = (C0nY) this.mMediaBrowser.A00;
            MediaSessionCompat$Token mediaSessionCompat$Token = c0nY.A02;
            if (mediaSessionCompat$Token == null) {
                MediaSession.Token sessionToken = c0nY.A04.getSessionToken();
                mediaSessionCompat$Token = sessionToken != null ? new MediaSessionCompat$Token(null, sessionToken) : null;
                c0nY.A02 = mediaSessionCompat$Token;
            }
            new ConcurrentHashMap();
            if (mediaSessionCompat$Token != null) {
                C0nQ c0nQ = new C0nQ(context, mediaSessionCompat$Token);
                KeyEvent keyEvent = (KeyEvent) this.mIntent.getParcelableExtra("android.intent.extra.KEY_EVENT");
                if (keyEvent != null) {
                    c0nQ.A02.dispatchMediaButtonEvent(keyEvent);
                    finish();
                    return;
                }
                str = "KeyEvent may not be null";
            } else {
                str = "sessionToken must not be null";
            }
            throw AnonymousClass000.A0X(str);
        }

        public void setMediaBrowser(C000700b c000700b) {
            this.mMediaBrowser = c000700b;
        }

        public MediaButtonConnectionCallback(Context context, Intent intent, BroadcastReceiver.PendingResult pendingResult) {
            this.mContext = context;
            this.mIntent = intent;
            this.mPendingResult = pendingResult;
        }

        @Override // X.C00A
        public void onConnectionFailed() {
            finish();
        }

        @Override // X.C00A
        public void onConnectionSuspended() {
            finish();
        }
    }

    public static ComponentName getMediaButtonReceiverComponent(Context context) {
        Intent intent = new Intent("android.intent.action.MEDIA_BUTTON");
        intent.setPackage(context.getPackageName());
        List<ResolveInfo> queryBroadcastReceivers = context.getPackageManager().queryBroadcastReceivers(intent, 0);
        if (queryBroadcastReceivers.size() == 1) {
            ActivityInfo activityInfo = queryBroadcastReceivers.get(0).activityInfo;
            return new ComponentName(activityInfo.packageName, activityInfo.name);
        }
        if (queryBroadcastReceivers.size() <= 1) {
            return null;
        }
        Log.w(TAG, "More than one BroadcastReceiver that handles android.intent.action.MEDIA_BUTTON was found, returning null.");
        return null;
    }

    public static KeyEvent handleIntent(C01A c01a, Intent intent) {
        if (c01a == null || intent == null || !"android.intent.action.MEDIA_BUTTON".equals(intent.getAction()) || !intent.hasExtra("android.intent.extra.KEY_EVENT")) {
            return null;
        }
        intent.getParcelableExtra("android.intent.extra.KEY_EVENT");
        throw AnonymousClass001.A0l("getController");
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent != null && "android.intent.action.MEDIA_BUTTON".equals(intent.getAction()) && intent.hasExtra("android.intent.extra.KEY_EVENT")) {
            ComponentName serviceComponentByAction = getServiceComponentByAction(context, "android.intent.action.MEDIA_BUTTON");
            if (serviceComponentByAction != null) {
                intent.setComponent(serviceComponentByAction);
                context.startForegroundService(intent);
                return;
            }
            ComponentName serviceComponentByAction2 = getServiceComponentByAction(context, MediaBrowserServiceCompat.SERVICE_INTERFACE);
            if (serviceComponentByAction2 == null) {
                throw AnonymousClass000.A0Z("Could not find any Service that handles android.intent.action.MEDIA_BUTTON or implements a media browser service.");
            }
            BroadcastReceiver.PendingResult goAsync = goAsync();
            Context applicationContext = context.getApplicationContext();
            MediaButtonConnectionCallback mediaButtonConnectionCallback = new MediaButtonConnectionCallback(applicationContext, intent, goAsync);
            C000700b c000700b = new C000700b(serviceComponentByAction2, applicationContext, mediaButtonConnectionCallback);
            mediaButtonConnectionCallback.mMediaBrowser = c000700b;
            ((C0nY) c000700b.A00).A04.connect();
        }
    }

    public static PendingIntent buildMediaButtonPendingIntent(Context context, long j) {
        ComponentName mediaButtonReceiverComponent = getMediaButtonReceiverComponent(context);
        if (mediaButtonReceiverComponent != null) {
            return buildMediaButtonPendingIntent(context, mediaButtonReceiverComponent, j);
        }
        Log.w(TAG, "A unique media button receiver could not be found in the given context, so couldn't build a pending intent.");
        return null;
    }

    public static ComponentName getServiceComponentByAction(Context context, String str) {
        PackageManager packageManager = context.getPackageManager();
        Intent intent = new Intent(str);
        intent.setPackage(context.getPackageName());
        List<ResolveInfo> queryIntentServices = packageManager.queryIntentServices(intent, 0);
        if (queryIntentServices.size() == 1) {
            ServiceInfo serviceInfo = queryIntentServices.get(0).serviceInfo;
            return new ComponentName(serviceInfo.packageName, serviceInfo.name);
        }
        if (queryIntentServices.isEmpty()) {
            return null;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Expected 1 service that handles ");
        A0o.append(str);
        A0o.append(", found ");
        throw AnonymousClass000.A0Z(AnonymousClass003.A0S(A0o, queryIntentServices.size()));
    }

    public static PendingIntent buildMediaButtonPendingIntent(Context context, ComponentName componentName, long j) {
        String A07;
        int i;
        if (componentName == null) {
            A07 = "The component name of media button receiver should be provided.";
        } else {
            if (j == 4) {
                i = ComposerKt.nodeKeyReplace;
            } else if (j == 2) {
                i = Api18TraceUtils.MAX_SECTION_NAME_LENGTH;
            } else if (j == 32) {
                i = 87;
            } else if (j == 16) {
                i = 88;
            } else if (j == 1) {
                i = 86;
            } else if (j == 64) {
                i = 90;
            } else if (j == 8) {
                i = 89;
            } else if (j == 512) {
                i = 85;
            } else {
                A07 = C00170Hu.A07("Cannot build a media button pending intent with the given action: ", j);
            }
            Intent intent = new Intent("android.intent.action.MEDIA_BUTTON");
            intent.setComponent(componentName);
            intent.putExtra("android.intent.extra.KEY_EVENT", new KeyEvent(0, i));
            intent.addFlags(SlotTableKt.Aux_Mask);
            return PendingIntent.getBroadcast(context, i, intent, C01A.A00);
        }
        Log.w(TAG, A07);
        return null;
    }
}
