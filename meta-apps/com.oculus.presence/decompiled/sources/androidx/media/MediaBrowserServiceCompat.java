package androidx.media;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C000700b;
import X.C00170Hu;
import X.C01A;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.media.browse.MediaBrowser;
import android.media.session.MediaSession;
import android.os.Binder;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import android.service.media.MediaBrowserService;
import android.support.v4.media.MediaBrowserCompat$MediaItem;
import android.support.v4.media.session.IMediaSession;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.support.v4.os.IResultReceiver;
import android.support.v4.os.ResultReceiver;
import android.text.TextUtils;
import android.util.Log;
import androidx.collection.ArrayMap;
import androidx.core.util.Pair;
import androidx.media.MediaSessionManager;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public abstract class MediaBrowserServiceCompat extends Service {
    public static final float EPSILON = 1.0E-5f;
    public static final String KEY_MEDIA_ITEM = "media_item";
    public static final String KEY_SEARCH_RESULTS = "search_results";
    public static final int RESULT_ERROR = -1;
    public static final int RESULT_FLAG_ON_LOAD_ITEM_NOT_IMPLEMENTED = 2;
    public static final int RESULT_FLAG_ON_SEARCH_NOT_IMPLEMENTED = 4;
    public static final int RESULT_FLAG_OPTION_NOT_HANDLED = 1;
    public static final int RESULT_OK = 0;
    public static final int RESULT_PROGRESS_UPDATE = 1;
    public static final String SERVICE_INTERFACE = "android.media.browse.MediaBrowserService";
    public ConnectionRecord mCurConnection;
    public MediaBrowserServiceImpl mImpl;
    public MediaSessionCompat$Token mSession;
    public static final String TAG = "MBServiceCompat";
    public static final boolean DEBUG = Log.isLoggable(TAG, 3);
    public final ConnectionRecord mConnectionFromFwk = new ConnectionRecord(MediaSessionManager.RemoteUserInfo.LEGACY_CONTROLLER, -1, -1, null, null);
    public final ArrayList mPendingConnections = AnonymousClass000.A0v();
    public final ArrayMap mConnections = new ArrayMap();
    public final ServiceHandler mHandler = new ServiceHandler();

    /* renamed from: androidx.media.MediaBrowserServiceCompat$1, reason: invalid class name */
    public class AnonymousClass1 extends Result {
        public final /* synthetic */ ConnectionRecord val$connection;
        public final /* synthetic */ Bundle val$notifyChildrenChangedOptions;
        public final /* synthetic */ String val$parentId;
        public final /* synthetic */ Bundle val$subscribeOptions;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(Object obj, ConnectionRecord connectionRecord, String str, Bundle bundle, Bundle bundle2) {
            super(obj);
            this.val$connection = connectionRecord;
            this.val$parentId = str;
            this.val$subscribeOptions = bundle;
            this.val$notifyChildrenChangedOptions = bundle2;
        }

        @Override // androidx.media.MediaBrowserServiceCompat.Result
        public void onResultSent(List list) {
            if (MediaBrowserServiceCompat.this.mConnections.get(this.val$connection.callbacks.asBinder()) == this.val$connection) {
                if ((this.mFlags & 1) != 0) {
                    list = MediaBrowserServiceCompat.this.applyOptions(list, this.val$subscribeOptions);
                }
                try {
                    this.val$connection.callbacks.onLoadChildren(this.val$parentId, list, this.val$subscribeOptions, this.val$notifyChildrenChangedOptions);
                } catch (RemoteException unused) {
                    Log.w(MediaBrowserServiceCompat.TAG, C00170Hu.A0D("Calling onLoadChildren() failed for id=", this.val$parentId, " package=", this.val$connection.pkg));
                }
            }
        }
    }

    public final class BrowserRoot {
        public static final String EXTRA_OFFLINE = "android.service.media.extra.OFFLINE";
        public static final String EXTRA_RECENT = "android.service.media.extra.RECENT";
        public static final String EXTRA_SUGGESTED = "android.service.media.extra.SUGGESTED";
        public static final String EXTRA_SUGGESTION_KEYWORDS = "android.service.media.extra.SUGGESTION_KEYWORDS";
        public final Bundle mExtras;
        public final String mRootId;

        public BrowserRoot(String str, Bundle bundle) {
            if (str == null) {
                throw AnonymousClass000.A0X("The root id in BrowserRoot cannot be null. Use null for BrowserRoot instead");
            }
            this.mRootId = str;
            this.mExtras = bundle;
        }

        public Bundle getExtras() {
            return this.mExtras;
        }

        public String getRootId() {
            return this.mRootId;
        }
    }

    public class ConnectionRecord implements IBinder.DeathRecipient {
        public final MediaSessionManager.RemoteUserInfo browserInfo;
        public final ServiceCallbacks callbacks;
        public final int pid;
        public final String pkg;
        public BrowserRoot root;
        public final Bundle rootHints;
        public final HashMap subscriptions = AnonymousClass001.A11();
        public final int uid;

        public ConnectionRecord(String str, int i, int i2, Bundle bundle, ServiceCallbacks serviceCallbacks) {
            this.pkg = str;
            this.pid = i;
            this.uid = i2;
            this.browserInfo = new MediaSessionManager.RemoteUserInfo(str, i, i2);
            this.rootHints = bundle;
            this.callbacks = serviceCallbacks;
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            MediaBrowserServiceCompat.this.mHandler.post(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ConnectionRecord.1
                @Override // java.lang.Runnable
                public void run() {
                    ConnectionRecord connectionRecord = ConnectionRecord.this;
                    MediaBrowserServiceCompat.this.mConnections.remove(connectionRecord.callbacks.asBinder());
                }
            });
        }
    }

    public interface MediaBrowserServiceImpl {
        Bundle getBrowserRootHints();

        MediaSessionManager.RemoteUserInfo getCurrentBrowserInfo();

        void notifyChildrenChanged(MediaSessionManager.RemoteUserInfo remoteUserInfo, String str, Bundle bundle);

        void notifyChildrenChanged(String str, Bundle bundle);

        IBinder onBind(Intent intent);

        void onCreate();

        void setSessionToken(MediaSessionCompat$Token mediaSessionCompat$Token);
    }

    public class MediaBrowserServiceImplApi21 implements MediaBrowserServiceImpl {
        public Messenger mMessenger;
        public final List mRootExtrasList = AnonymousClass000.A0v();
        public MediaBrowserService mServiceFwk;

        /* renamed from: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$2, reason: invalid class name */
        public class AnonymousClass2 extends Result {
            public final /* synthetic */ ResultWrapper val$resultWrapper;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass2(Object obj, ResultWrapper resultWrapper) {
                super(obj);
                this.val$resultWrapper = resultWrapper;
            }

            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void detach() {
                this.val$resultWrapper.detach();
            }

            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void onResultSent(List list) {
                ArrayList arrayList;
                if (list != null) {
                    arrayList = AnonymousClass000.A0v();
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        MediaBrowserCompat$MediaItem mediaBrowserCompat$MediaItem = (MediaBrowserCompat$MediaItem) it.next();
                        Parcel obtain = Parcel.obtain();
                        mediaBrowserCompat$MediaItem.writeToParcel(obtain, 0);
                        arrayList.add(obtain);
                    }
                } else {
                    arrayList = null;
                }
                this.val$resultWrapper.sendResult(arrayList);
            }
        }

        public class MediaBrowserServiceApi21 extends MediaBrowserService {
            public MediaBrowserServiceApi21(Context context) {
                attachBaseContext(context);
            }

            @Override // android.service.media.MediaBrowserService
            public void onLoadChildren(String str, MediaBrowserService.Result result) {
                MediaBrowserServiceImplApi21.this.onLoadChildren(str, new ResultWrapper(result));
                throw null;
            }

            @Override // android.service.media.MediaBrowserService
            public MediaBrowserService.BrowserRoot onGetRoot(String str, int i, Bundle bundle) {
                C01A.A00(bundle);
                MediaBrowserServiceImplApi21.this.onGetRoot(str, i, bundle == null ? null : new Bundle(bundle));
                throw null;
            }
        }

        public BrowserRoot onGetRoot(String str, int i, Bundle bundle) {
            int i2;
            if (bundle == null || bundle.getInt(MediaBrowserProtocol.EXTRA_CLIENT_VERSION, 0) == 0) {
                i2 = -1;
            } else {
                bundle.remove(MediaBrowserProtocol.EXTRA_CLIENT_VERSION);
                this.mMessenger = new Messenger(MediaBrowserServiceCompat.this.mHandler);
                Bundle A0U = AnonymousClass002.A0U();
                A0U.putInt(MediaBrowserProtocol.EXTRA_SERVICE_VERSION, 2);
                A0U.putBinder(MediaBrowserProtocol.EXTRA_MESSENGER_BINDER, this.mMessenger.getBinder());
                MediaSessionCompat$Token mediaSessionCompat$Token = MediaBrowserServiceCompat.this.mSession;
                if (mediaSessionCompat$Token != null) {
                    IMediaSession A00 = mediaSessionCompat$Token.A00();
                    A0U.putBinder(MediaBrowserProtocol.EXTRA_SESSION_BINDER, A00 == null ? null : A00.asBinder());
                } else {
                    this.mRootExtrasList.add(A0U);
                }
                i2 = bundle.getInt(MediaBrowserProtocol.EXTRA_CALLING_PID, -1);
                bundle.remove(MediaBrowserProtocol.EXTRA_CALLING_PID);
            }
            MediaBrowserServiceCompat.this.mCurConnection = MediaBrowserServiceCompat.this.new ConnectionRecord(str, i2, i, bundle, null);
            throw AnonymousClass001.A0l("onGetRoot");
        }

        public MediaBrowserServiceImplApi21() {
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public Bundle getBrowserRootHints() {
            if (this.mMessenger == null) {
                return null;
            }
            ConnectionRecord connectionRecord = MediaBrowserServiceCompat.this.mCurConnection;
            if (connectionRecord == null) {
                throw AnonymousClass000.A0Z("This should be called inside of onGetRoot, onLoadChildren, onLoadItem, onSearch, or onCustomAction methods");
            }
            Bundle bundle = connectionRecord.rootHints;
            if (bundle != null) {
                return new Bundle(bundle);
            }
            return null;
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public MediaSessionManager.RemoteUserInfo getCurrentBrowserInfo() {
            ConnectionRecord connectionRecord = MediaBrowserServiceCompat.this.mCurConnection;
            if (connectionRecord != null) {
                return connectionRecord.browserInfo;
            }
            throw AnonymousClass000.A0Z("This should be called inside of onGetRoot, onLoadChildren, onLoadItem, onSearch, or onCustomAction methods");
        }

        public void notifyChildrenChangedForCompat(final String str, final Bundle bundle) {
            MediaBrowserServiceCompat.this.mHandler.post(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21.3
                @Override // java.lang.Runnable
                public void run() {
                    Iterator it = MediaBrowserServiceCompat.this.mConnections.keySet().iterator();
                    while (it.hasNext()) {
                        MediaBrowserServiceImplApi21.this.notifyChildrenChangedForCompatOnHandler((ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.get(it.next()), str, bundle);
                    }
                }
            });
        }

        public void notifyChildrenChangedForCompatOnHandler(ConnectionRecord connectionRecord, String str, Bundle bundle) {
            List<Pair> list = (List) connectionRecord.subscriptions.get(str);
            if (list != null) {
                for (Pair pair : list) {
                    if (MediaBrowserCompatUtils.hasDuplicatedItems(bundle, (Bundle) pair.second)) {
                        MediaBrowserServiceCompat.this.performLoadChildren(str, connectionRecord, (Bundle) pair.second, bundle);
                        throw null;
                    }
                }
            }
        }

        public void notifyChildrenChangedForFramework(String str, Bundle bundle) {
            this.mServiceFwk.notifyChildrenChanged(str);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public IBinder onBind(Intent intent) {
            return this.mServiceFwk.onBind(intent);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void onCreate() {
            MediaBrowserServiceApi21 mediaBrowserServiceApi21 = new MediaBrowserServiceApi21(MediaBrowserServiceCompat.this);
            this.mServiceFwk = mediaBrowserServiceApi21;
            mediaBrowserServiceApi21.onCreate();
        }

        public void onLoadChildren(String str, ResultWrapper resultWrapper) {
            MediaBrowserServiceCompat mediaBrowserServiceCompat = MediaBrowserServiceCompat.this;
            mediaBrowserServiceCompat.mCurConnection = mediaBrowserServiceCompat.mConnectionFromFwk;
            throw AnonymousClass001.A0l("onLoadChildren");
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void setSessionToken(final MediaSessionCompat$Token mediaSessionCompat$Token) {
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21.1
                @Override // java.lang.Runnable
                public void run() {
                    MediaBrowserServiceImplApi21.this.setSessionTokenOnHandler(mediaSessionCompat$Token);
                }
            });
        }

        public void setSessionTokenOnHandler(MediaSessionCompat$Token mediaSessionCompat$Token) {
            if (!this.mRootExtrasList.isEmpty()) {
                IMediaSession A00 = mediaSessionCompat$Token.A00();
                if (A00 != null) {
                    Iterator it = this.mRootExtrasList.iterator();
                    while (it.hasNext()) {
                        ((Bundle) it.next()).putBinder(MediaBrowserProtocol.EXTRA_SESSION_BINDER, A00.asBinder());
                    }
                }
                this.mRootExtrasList.clear();
            }
            this.mServiceFwk.setSessionToken((MediaSession.Token) mediaSessionCompat$Token.A02);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void notifyChildrenChanged(String str, Bundle bundle) {
            notifyChildrenChangedForFramework(str, bundle);
            notifyChildrenChangedForCompat(str, bundle);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void notifyChildrenChanged(MediaSessionManager.RemoteUserInfo remoteUserInfo, String str, Bundle bundle) {
            notifyChildrenChangedForCompat(remoteUserInfo, str, bundle);
        }

        public void notifyChildrenChangedForCompat(final MediaSessionManager.RemoteUserInfo remoteUserInfo, final String str, final Bundle bundle) {
            MediaBrowserServiceCompat.this.mHandler.post(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21.4
                @Override // java.lang.Runnable
                public void run() {
                    int i = 0;
                    while (true) {
                        ArrayMap arrayMap = MediaBrowserServiceCompat.this.mConnections;
                        if (i >= arrayMap.size()) {
                            return;
                        }
                        ConnectionRecord connectionRecord = (ConnectionRecord) AnonymousClass001.A0m(arrayMap, i);
                        if (connectionRecord.browserInfo.equals(remoteUserInfo)) {
                            MediaBrowserServiceImplApi21.this.notifyChildrenChangedForCompatOnHandler(connectionRecord, str, bundle);
                        }
                        i++;
                    }
                }
            });
        }
    }

    public class MediaBrowserServiceImplApi23 extends MediaBrowserServiceImplApi21 {

        public class MediaBrowserServiceApi23 extends MediaBrowserServiceImplApi21.MediaBrowserServiceApi21 {
            public MediaBrowserServiceApi23(Context context) {
                super(context);
            }

            @Override // android.service.media.MediaBrowserService
            public void onLoadItem(String str, MediaBrowserService.Result result) {
                MediaBrowserServiceImplApi23.this.onLoadItem(str, new ResultWrapper(result));
            }
        }

        public MediaBrowserServiceImplApi23() {
            super();
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21, androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void onCreate() {
            MediaBrowserServiceApi23 mediaBrowserServiceApi23 = new MediaBrowserServiceApi23(MediaBrowserServiceCompat.this);
            this.mServiceFwk = mediaBrowserServiceApi23;
            mediaBrowserServiceApi23.onCreate();
        }

        public void onLoadItem(String str, final ResultWrapper resultWrapper) {
            Result result = new Result(str) { // from class: androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi23.1
                @Override // androidx.media.MediaBrowserServiceCompat.Result
                public void detach() {
                    resultWrapper.detach();
                }

                @Override // androidx.media.MediaBrowserServiceCompat.Result
                public void onResultSent(MediaBrowserCompat$MediaItem mediaBrowserCompat$MediaItem) {
                    Parcel obtain;
                    ResultWrapper resultWrapper2;
                    if (mediaBrowserCompat$MediaItem == null) {
                        resultWrapper2 = resultWrapper;
                        obtain = null;
                    } else {
                        obtain = Parcel.obtain();
                        mediaBrowserCompat$MediaItem.writeToParcel(obtain, 0);
                        resultWrapper2 = resultWrapper;
                    }
                    resultWrapper2.sendResult(obtain);
                }
            };
            MediaBrowserServiceCompat mediaBrowserServiceCompat = MediaBrowserServiceCompat.this;
            mediaBrowserServiceCompat.mCurConnection = mediaBrowserServiceCompat.mConnectionFromFwk;
            mediaBrowserServiceCompat.onLoadItem(str, result);
            MediaBrowserServiceCompat.this.mCurConnection = null;
        }
    }

    public class MediaBrowserServiceImplApi26 extends MediaBrowserServiceImplApi23 {

        /* renamed from: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26$1, reason: invalid class name */
        public class AnonymousClass1 extends Result {
            public final /* synthetic */ Bundle val$options;
            public final /* synthetic */ ResultWrapper val$resultWrapper;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass1(Object obj, ResultWrapper resultWrapper, Bundle bundle) {
                super(obj);
                this.val$resultWrapper = resultWrapper;
                this.val$options = bundle;
            }

            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void detach() {
                this.val$resultWrapper.detach();
            }

            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void onResultSent(List list) {
                ArrayList A0v;
                ResultWrapper resultWrapper;
                if (list == null) {
                    resultWrapper = this.val$resultWrapper;
                    A0v = null;
                } else {
                    if ((this.mFlags & 1) != 0) {
                        list = MediaBrowserServiceCompat.this.applyOptions(list, this.val$options);
                    }
                    A0v = AnonymousClass000.A0v();
                    for (MediaBrowserCompat$MediaItem mediaBrowserCompat$MediaItem : list) {
                        Parcel obtain = Parcel.obtain();
                        mediaBrowserCompat$MediaItem.writeToParcel(obtain, 0);
                        A0v.add(obtain);
                    }
                    resultWrapper = this.val$resultWrapper;
                }
                resultWrapper.sendResult(A0v);
            }
        }

        public class MediaBrowserServiceApi26 extends MediaBrowserServiceImplApi23.MediaBrowserServiceApi23 {
            public MediaBrowserServiceApi26(Context context) {
                super(context);
            }

            @Override // android.service.media.MediaBrowserService
            public void onLoadChildren(String str, MediaBrowserService.Result result, Bundle bundle) {
                C01A.A00(bundle);
                MediaBrowserServiceImplApi26 mediaBrowserServiceImplApi26 = MediaBrowserServiceImplApi26.this;
                MediaBrowserServiceCompat mediaBrowserServiceCompat = MediaBrowserServiceCompat.this;
                mediaBrowserServiceCompat.mCurConnection = mediaBrowserServiceCompat.mConnectionFromFwk;
                mediaBrowserServiceImplApi26.onLoadChildren(str, new ResultWrapper(result), bundle);
                throw null;
            }
        }

        public MediaBrowserServiceImplApi26() {
            super();
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21, androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public Bundle getBrowserRootHints() {
            MediaBrowserServiceCompat mediaBrowserServiceCompat = MediaBrowserServiceCompat.this;
            ConnectionRecord connectionRecord = mediaBrowserServiceCompat.mCurConnection;
            if (connectionRecord == null) {
                throw AnonymousClass000.A0Z("This should be called inside of onGetRoot, onLoadChildren, onLoadItem, onSearch, or onCustomAction methods");
            }
            if (connectionRecord == mediaBrowserServiceCompat.mConnectionFromFwk) {
                return this.mServiceFwk.getBrowserRootHints();
            }
            Bundle bundle = connectionRecord.rootHints;
            if (bundle == null) {
                return null;
            }
            return new Bundle(bundle);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21
        public void notifyChildrenChangedForFramework(String str, Bundle bundle) {
            MediaBrowserService mediaBrowserService = this.mServiceFwk;
            if (bundle != null) {
                mediaBrowserService.notifyChildrenChanged(str, bundle);
            } else {
                mediaBrowserService.notifyChildrenChanged(str);
            }
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi23, androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21, androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void onCreate() {
            MediaBrowserServiceApi26 mediaBrowserServiceApi26 = new MediaBrowserServiceApi26(MediaBrowserServiceCompat.this);
            this.mServiceFwk = mediaBrowserServiceApi26;
            mediaBrowserServiceApi26.onCreate();
        }

        public void onLoadChildren(String str, ResultWrapper resultWrapper, Bundle bundle) {
            MediaBrowserServiceCompat mediaBrowserServiceCompat = MediaBrowserServiceCompat.this;
            mediaBrowserServiceCompat.mCurConnection = mediaBrowserServiceCompat.mConnectionFromFwk;
            throw AnonymousClass001.A0l("onLoadChildren");
        }
    }

    public class MediaBrowserServiceImplApi28 extends MediaBrowserServiceImplApi26 {
        public MediaBrowserServiceImplApi28() {
            super();
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplApi21, androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public MediaSessionManager.RemoteUserInfo getCurrentBrowserInfo() {
            MediaBrowserServiceCompat mediaBrowserServiceCompat = MediaBrowserServiceCompat.this;
            ConnectionRecord connectionRecord = mediaBrowserServiceCompat.mCurConnection;
            if (connectionRecord != null) {
                return connectionRecord == mediaBrowserServiceCompat.mConnectionFromFwk ? new MediaSessionManager.RemoteUserInfo(this.mServiceFwk.getCurrentBrowserInfo()) : connectionRecord.browserInfo;
            }
            throw AnonymousClass000.A0Z("This should be called inside of onGetRoot, onLoadChildren, onLoadItem, onSearch, or onCustomAction methods");
        }
    }

    public class MediaBrowserServiceImplBase implements MediaBrowserServiceImpl {
        public Messenger mMessenger;

        public MediaBrowserServiceImplBase() {
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public Bundle getBrowserRootHints() {
            ConnectionRecord connectionRecord = MediaBrowserServiceCompat.this.mCurConnection;
            if (connectionRecord == null) {
                throw AnonymousClass000.A0Z("This should be called inside of onLoadChildren, onLoadItem, onSearch, or onCustomAction methods");
            }
            Bundle bundle = connectionRecord.rootHints;
            if (bundle == null) {
                return null;
            }
            return new Bundle(bundle);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public MediaSessionManager.RemoteUserInfo getCurrentBrowserInfo() {
            ConnectionRecord connectionRecord = MediaBrowserServiceCompat.this.mCurConnection;
            if (connectionRecord != null) {
                return connectionRecord.browserInfo;
            }
            throw AnonymousClass000.A0Z("This should be called inside of onLoadChildren, onLoadItem, onSearch, or onCustomAction methods");
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void notifyChildrenChanged(final String str, final Bundle bundle) {
            MediaBrowserServiceCompat.this.mHandler.post(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplBase.2
                @Override // java.lang.Runnable
                public void run() {
                    Iterator it = MediaBrowserServiceCompat.this.mConnections.keySet().iterator();
                    while (it.hasNext()) {
                        MediaBrowserServiceImplBase.this.notifyChildrenChangedOnHandler((ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.get(it.next()), str, bundle);
                    }
                }
            });
        }

        public void notifyChildrenChangedOnHandler(ConnectionRecord connectionRecord, String str, Bundle bundle) {
            List<Pair> list = (List) connectionRecord.subscriptions.get(str);
            if (list != null) {
                for (Pair pair : list) {
                    if (MediaBrowserCompatUtils.hasDuplicatedItems(bundle, (Bundle) pair.second)) {
                        MediaBrowserServiceCompat.this.performLoadChildren(str, connectionRecord, (Bundle) pair.second, bundle);
                        throw null;
                    }
                }
            }
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void onCreate() {
            this.mMessenger = new Messenger(MediaBrowserServiceCompat.this.mHandler);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void setSessionToken(final MediaSessionCompat$Token mediaSessionCompat$Token) {
            MediaBrowserServiceCompat.this.mHandler.post(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplBase.1
                @Override // java.lang.Runnable
                public void run() {
                    Iterator it = MediaBrowserServiceCompat.this.mConnections.values().iterator();
                    while (it.hasNext()) {
                        ConnectionRecord connectionRecord = (ConnectionRecord) it.next();
                        try {
                            ServiceCallbacks serviceCallbacks = connectionRecord.callbacks;
                            BrowserRoot browserRoot = connectionRecord.root;
                            serviceCallbacks.onConnect(browserRoot.mRootId, mediaSessionCompat$Token, browserRoot.mExtras);
                        } catch (RemoteException unused) {
                            Log.w(MediaBrowserServiceCompat.TAG, C00170Hu.A0B("Connection for ", connectionRecord.pkg, " is no longer valid."));
                            it.remove();
                        }
                    }
                }
            });
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public IBinder onBind(Intent intent) {
            if (MediaBrowserServiceCompat.SERVICE_INTERFACE.equals(intent.getAction())) {
                return this.mMessenger.getBinder();
            }
            return null;
        }

        @Override // androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImpl
        public void notifyChildrenChanged(final MediaSessionManager.RemoteUserInfo remoteUserInfo, final String str, final Bundle bundle) {
            MediaBrowserServiceCompat.this.mHandler.post(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.MediaBrowserServiceImplBase.3
                @Override // java.lang.Runnable
                public void run() {
                    int i = 0;
                    while (true) {
                        ArrayMap arrayMap = MediaBrowserServiceCompat.this.mConnections;
                        if (i >= arrayMap.size()) {
                            return;
                        }
                        ConnectionRecord connectionRecord = (ConnectionRecord) AnonymousClass001.A0m(arrayMap, i);
                        if (connectionRecord.browserInfo.equals(remoteUserInfo)) {
                            MediaBrowserServiceImplBase.this.notifyChildrenChangedOnHandler(connectionRecord, str, bundle);
                            return;
                        }
                        i++;
                    }
                }
            });
        }
    }

    public class Result {
        public final Object mDebug;
        public boolean mDetachCalled;
        public int mFlags;
        public boolean mSendErrorCalled;
        public boolean mSendResultCalled;

        public void onResultSent(Object obj) {
        }

        private void checkExtraFields(Bundle bundle) {
            if (bundle == null || !bundle.containsKey("android.media.browse.extra.DOWNLOAD_PROGRESS")) {
                return;
            }
            float f = bundle.getFloat("android.media.browse.extra.DOWNLOAD_PROGRESS");
            if (f < -1.0E-5f || f > 1.00001f) {
                throw AnonymousClass000.A0X("The value of the EXTRA_DOWNLOAD_PROGRESS field must be a float number within [0.0, 1.0]");
            }
        }

        public void detach() {
            String str;
            if (this.mDetachCalled) {
                str = "detach() called when detach() had already been called for: ";
            } else if (this.mSendResultCalled) {
                str = "detach() called when sendResult() had already been called for: ";
            } else {
                if (!this.mSendErrorCalled) {
                    this.mDetachCalled = true;
                    return;
                }
                str = "detach() called when sendError() had already been called for: ";
            }
            throw AnonymousClass000.A0Z(AnonymousClass000.A0j(this.mDebug, AnonymousClass000.A0o(str)));
        }

        public boolean isDone() {
            return this.mDetachCalled || this.mSendResultCalled || this.mSendErrorCalled;
        }

        public void onErrorSent(Bundle bundle) {
            throw AnonymousClass003.A0W(AnonymousClass000.A0j(this.mDebug, AnonymousClass000.A0o("It is not supported to send an error for ")));
        }

        public void onProgressUpdateSent(Bundle bundle) {
            throw AnonymousClass003.A0W(AnonymousClass000.A0j(this.mDebug, AnonymousClass000.A0o("It is not supported to send an interim update for ")));
        }

        public void sendError(Bundle bundle) {
            if (this.mSendResultCalled || this.mSendErrorCalled) {
                throw AnonymousClass000.A0Z(AnonymousClass000.A0j(this.mDebug, AnonymousClass000.A0o("sendError() called when either sendResult() or sendError() had already been called for: ")));
            }
            this.mSendErrorCalled = true;
            onErrorSent(bundle);
        }

        public void sendProgressUpdate(Bundle bundle) {
            if (this.mSendResultCalled || this.mSendErrorCalled) {
                throw AnonymousClass000.A0Z(AnonymousClass000.A0j(this.mDebug, AnonymousClass000.A0o("sendProgressUpdate() called when either sendResult() or sendError() had already been called for: ")));
            }
            checkExtraFields(bundle);
            onProgressUpdateSent(bundle);
        }

        public void sendResult(Object obj) {
            if (this.mSendResultCalled || this.mSendErrorCalled) {
                throw AnonymousClass000.A0Z(AnonymousClass000.A0j(this.mDebug, AnonymousClass000.A0o("sendResult() called when either sendResult() or sendError() had already been called for: ")));
            }
            this.mSendResultCalled = true;
            onResultSent(obj);
        }

        public void setFlags(int i) {
            this.mFlags = i;
        }

        public Result(Object obj) {
            this.mDebug = obj;
        }

        public int getFlags() {
            return this.mFlags;
        }
    }

    public class ResultWrapper {
        public MediaBrowserService.Result mResultFwk;

        public void detach() {
            this.mResultFwk.detach();
        }

        public List parcelListToItemList(List list) {
            if (list == null) {
                return null;
            }
            ArrayList A0v = AnonymousClass000.A0v();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                Parcel parcel = (Parcel) it.next();
                parcel.setDataPosition(0);
                A0v.add(MediaBrowser.MediaItem.CREATOR.createFromParcel(parcel));
                parcel.recycle();
            }
            return A0v;
        }

        public void sendResult(Object obj) {
            MediaBrowserService.Result result;
            List list;
            if (obj instanceof List) {
                result = this.mResultFwk;
                list = parcelListToItemList((List) obj);
            } else {
                if (obj instanceof Parcel) {
                    Parcel parcel = (Parcel) obj;
                    parcel.setDataPosition(0);
                    this.mResultFwk.sendResult(MediaBrowser.MediaItem.CREATOR.createFromParcel(parcel));
                    parcel.recycle();
                    return;
                }
                result = this.mResultFwk;
                list = null;
            }
            result.sendResult(list);
        }

        public ResultWrapper(MediaBrowserService.Result result) {
            this.mResultFwk = result;
        }
    }

    public class ServiceBinderImpl {
        public void addSubscription(final String str, final IBinder iBinder, final Bundle bundle, final ServiceCallbacks serviceCallbacks) {
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.3
                @Override // java.lang.Runnable
                public void run() {
                    ConnectionRecord connectionRecord = (ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.get(serviceCallbacks.asBinder());
                    if (connectionRecord == null) {
                        Log.w(MediaBrowserServiceCompat.TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("addSubscription for callback that isn't registered id=")));
                    } else {
                        MediaBrowserServiceCompat.this.addSubscription(str, connectionRecord, iBinder, bundle);
                    }
                }
            });
        }

        public void connect(final String str, final int i, final int i2, final Bundle bundle, final ServiceCallbacks serviceCallbacks) {
            if (MediaBrowserServiceCompat.this.isValidPackage(str, i2)) {
                MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.1
                    @Override // java.lang.Runnable
                    public void run() {
                        MediaBrowserServiceCompat.this.mConnections.remove(serviceCallbacks.asBinder());
                        MediaBrowserServiceCompat.this.mCurConnection = MediaBrowserServiceCompat.this.new ConnectionRecord(str, i, i2, bundle, serviceCallbacks);
                        throw AnonymousClass001.A0l("onGetRoot");
                    }
                });
                return;
            }
            StringBuilder A0o = AnonymousClass000.A0o("Package/uid mismatch: uid=");
            A0o.append(i2);
            A0o.append(" package=");
            throw AnonymousClass000.A0X(AnonymousClass000.A0k(str, A0o));
        }

        public void registerCallbacks(final ServiceCallbacks serviceCallbacks, final String str, final int i, final int i2, final Bundle bundle) {
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.6
                /* JADX WARN: Code restructure failed: missing block: B:12:0x004e, code lost:
                
                    if (r5 == null) goto L14;
                 */
                @Override // java.lang.Runnable
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public void run() {
                    /*
                        r12 = this;
                        androidx.media.MediaBrowserServiceCompat$ServiceCallbacks r0 = r2
                        android.os.IBinder r1 = r0.asBinder()
                        androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl r0 = androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.this
                        androidx.media.MediaBrowserServiceCompat r0 = androidx.media.MediaBrowserServiceCompat.this
                        androidx.collection.ArrayMap r0 = r0.mConnections
                        r0.remove(r1)
                        androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl r0 = androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.this
                        androidx.media.MediaBrowserServiceCompat r0 = androidx.media.MediaBrowserServiceCompat.this
                        java.util.ArrayList r0 = r0.mPendingConnections
                        java.util.Iterator r4 = r0.iterator()
                    L19:
                        boolean r0 = r4.hasNext()
                        r5 = 0
                        if (r0 == 0) goto L50
                        java.lang.Object r3 = r4.next()
                        androidx.media.MediaBrowserServiceCompat$ConnectionRecord r3 = (androidx.media.MediaBrowserServiceCompat.ConnectionRecord) r3
                        int r2 = r3.uid
                        int r0 = r3
                        if (r2 != r0) goto L19
                        java.lang.String r0 = r4
                        boolean r0 = android.text.TextUtils.isEmpty(r0)
                        if (r0 != 0) goto L38
                        int r0 = r5
                        if (r0 > 0) goto L4b
                    L38:
                        androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl r0 = androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.this
                        androidx.media.MediaBrowserServiceCompat r6 = androidx.media.MediaBrowserServiceCompat.this
                        java.lang.String r7 = r3.pkg
                        int r8 = r3.pid
                        int r9 = r3.uid
                        android.os.Bundle r10 = r6
                        androidx.media.MediaBrowserServiceCompat$ServiceCallbacks r11 = r2
                        androidx.media.MediaBrowserServiceCompat$ConnectionRecord r5 = new androidx.media.MediaBrowserServiceCompat$ConnectionRecord
                        r5.<init>(r7, r8, r9, r10, r11)
                    L4b:
                        r4.remove()
                        if (r5 != 0) goto L63
                    L50:
                        androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl r0 = androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.this
                        androidx.media.MediaBrowserServiceCompat r6 = androidx.media.MediaBrowserServiceCompat.this
                        java.lang.String r7 = r4
                        int r8 = r5
                        int r9 = r3
                        android.os.Bundle r10 = r6
                        androidx.media.MediaBrowserServiceCompat$ServiceCallbacks r11 = r2
                        androidx.media.MediaBrowserServiceCompat$ConnectionRecord r5 = new androidx.media.MediaBrowserServiceCompat$ConnectionRecord
                        r5.<init>(r7, r8, r9, r10, r11)
                    L63:
                        androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl r0 = androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.this
                        androidx.media.MediaBrowserServiceCompat r0 = androidx.media.MediaBrowserServiceCompat.this
                        androidx.collection.ArrayMap r0 = r0.mConnections
                        r0.put(r1, r5)
                        r0 = 0
                        r1.linkToDeath(r5, r0)     // Catch: android.os.RemoteException -> L71
                        goto L79
                    L71:
                        java.lang.String r1 = "MBServiceCompat"
                        java.lang.String r0 = "IBinder is already dead."
                        android.util.Log.w(r1, r0)
                        return
                    L79:
                        return
                    */
                    throw new UnsupportedOperationException("Method not decompiled: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.AnonymousClass6.run():void");
                }
            });
        }

        public void search(final String str, final Bundle bundle, final ResultReceiver resultReceiver, final ServiceCallbacks serviceCallbacks) {
            if (TextUtils.isEmpty(str) || resultReceiver == null) {
                return;
            }
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.8
                @Override // java.lang.Runnable
                public void run() {
                    ConnectionRecord connectionRecord = (ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.get(serviceCallbacks.asBinder());
                    if (connectionRecord == null) {
                        Log.w(MediaBrowserServiceCompat.TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("search for callback that isn't registered query=")));
                    } else {
                        MediaBrowserServiceCompat.this.performSearch(str, bundle, connectionRecord, resultReceiver);
                    }
                }
            });
        }

        public void sendCustomAction(final String str, final Bundle bundle, final ResultReceiver resultReceiver, final ServiceCallbacks serviceCallbacks) {
            if (TextUtils.isEmpty(str) || resultReceiver == null) {
                return;
            }
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.9
                @Override // java.lang.Runnable
                public void run() {
                    ConnectionRecord connectionRecord = (ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.get(serviceCallbacks.asBinder());
                    if (connectionRecord != null) {
                        MediaBrowserServiceCompat.this.performCustomAction(str, bundle, connectionRecord, resultReceiver);
                        return;
                    }
                    StringBuilder A0o = AnonymousClass000.A0o("sendCustomAction for callback that isn't registered action=");
                    A0o.append(str);
                    A0o.append(", extras=");
                    Log.w(MediaBrowserServiceCompat.TAG, AnonymousClass000.A0j(bundle, A0o));
                }
            });
        }

        public ServiceBinderImpl() {
        }

        public void disconnect(final ServiceCallbacks serviceCallbacks) {
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.2
                @Override // java.lang.Runnable
                public void run() {
                    ConnectionRecord connectionRecord = (ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.remove(serviceCallbacks.asBinder());
                    if (connectionRecord != null) {
                        connectionRecord.callbacks.asBinder().unlinkToDeath(connectionRecord, 0);
                    }
                }
            });
        }

        public void removeSubscription(final String str, final IBinder iBinder, final ServiceCallbacks serviceCallbacks) {
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.4
                @Override // java.lang.Runnable
                public void run() {
                    StringBuilder A0o;
                    String str2;
                    ConnectionRecord connectionRecord = (ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.get(serviceCallbacks.asBinder());
                    if (connectionRecord == null) {
                        A0o = AnonymousClass000.A0o("removeSubscription for callback that isn't registered id=");
                        str2 = str;
                    } else {
                        if (MediaBrowserServiceCompat.this.removeSubscription(str, connectionRecord, iBinder)) {
                            return;
                        }
                        A0o = AnonymousClass000.A0o("removeSubscription called for ");
                        A0o.append(str);
                        str2 = " which is not subscribed";
                    }
                    Log.w(MediaBrowserServiceCompat.TAG, AnonymousClass000.A0k(str2, A0o));
                }
            });
        }

        public void unregisterCallbacks(final ServiceCallbacks serviceCallbacks) {
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.7
                @Override // java.lang.Runnable
                public void run() {
                    IBinder asBinder = serviceCallbacks.asBinder();
                    ConnectionRecord connectionRecord = (ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.remove(asBinder);
                    if (connectionRecord != null) {
                        asBinder.unlinkToDeath(connectionRecord, 0);
                    }
                }
            });
        }

        public void getMediaItem(final String str, final ResultReceiver resultReceiver, final ServiceCallbacks serviceCallbacks) {
            if (TextUtils.isEmpty(str) || resultReceiver == null) {
                return;
            }
            MediaBrowserServiceCompat.this.mHandler.postOrRun(new Runnable() { // from class: androidx.media.MediaBrowserServiceCompat.ServiceBinderImpl.5
                @Override // java.lang.Runnable
                public void run() {
                    ConnectionRecord connectionRecord = (ConnectionRecord) MediaBrowserServiceCompat.this.mConnections.get(serviceCallbacks.asBinder());
                    if (connectionRecord == null) {
                        Log.w(MediaBrowserServiceCompat.TAG, AnonymousClass000.A0k(str, AnonymousClass000.A0n("getMediaItem for callback that isn't registered id=")));
                    } else {
                        MediaBrowserServiceCompat.this.performLoadItem(str, connectionRecord, resultReceiver);
                    }
                }
            });
        }
    }

    public interface ServiceCallbacks {
        IBinder asBinder();

        void onConnect(String str, MediaSessionCompat$Token mediaSessionCompat$Token, Bundle bundle);

        void onConnectFailed();

        void onLoadChildren(String str, List list, Bundle bundle, Bundle bundle2);
    }

    public class ServiceCallbacksCompat implements ServiceCallbacks {
        public final Messenger mCallbacks;

        @Override // androidx.media.MediaBrowserServiceCompat.ServiceCallbacks
        public void onConnectFailed() {
            sendRequest(2, null);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.ServiceCallbacks
        public IBinder asBinder() {
            return this.mCallbacks.getBinder();
        }

        @Override // androidx.media.MediaBrowserServiceCompat.ServiceCallbacks
        public void onConnect(String str, MediaSessionCompat$Token mediaSessionCompat$Token, Bundle bundle) {
            if (bundle == null) {
                bundle = AnonymousClass002.A0U();
            }
            bundle.putInt(MediaBrowserProtocol.EXTRA_SERVICE_VERSION, 2);
            Bundle A0U = AnonymousClass002.A0U();
            A0U.putString(MediaBrowserProtocol.DATA_MEDIA_ITEM_ID, str);
            A0U.putParcelable(MediaBrowserProtocol.DATA_MEDIA_SESSION_TOKEN, mediaSessionCompat$Token);
            A0U.putBundle(MediaBrowserProtocol.DATA_ROOT_HINTS, bundle);
            sendRequest(1, A0U);
        }

        public ServiceCallbacksCompat(Messenger messenger) {
            this.mCallbacks = messenger;
        }

        private void sendRequest(int i, Bundle bundle) {
            Message obtain = Message.obtain();
            obtain.what = i;
            obtain.arg1 = 2;
            obtain.setData(bundle);
            this.mCallbacks.send(obtain);
        }

        @Override // androidx.media.MediaBrowserServiceCompat.ServiceCallbacks
        public void onLoadChildren(String str, List list, Bundle bundle, Bundle bundle2) {
            Bundle A0U = AnonymousClass002.A0U();
            A0U.putString(MediaBrowserProtocol.DATA_MEDIA_ITEM_ID, str);
            A0U.putBundle(MediaBrowserProtocol.DATA_OPTIONS, bundle);
            A0U.putBundle(MediaBrowserProtocol.DATA_NOTIFY_CHILDREN_CHANGED_OPTIONS, bundle2);
            if (list != null) {
                A0U.putParcelableArrayList(MediaBrowserProtocol.DATA_MEDIA_ITEM_LIST, list instanceof ArrayList ? (ArrayList) list : AnonymousClass003.A0X(list));
            }
            sendRequest(3, A0U);
        }
    }

    public final class ServiceHandler extends Handler {
        public final ServiceBinderImpl mServiceBinderImpl;

        public ServiceHandler() {
            this.mServiceBinderImpl = MediaBrowserServiceCompat.this.new ServiceBinderImpl();
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            Bundle data = message.getData();
            switch (message.what) {
                case 1:
                    Bundle bundle = data.getBundle(MediaBrowserProtocol.DATA_ROOT_HINTS);
                    C01A.A00(bundle);
                    this.mServiceBinderImpl.connect(data.getString(MediaBrowserProtocol.DATA_PACKAGE_NAME), data.getInt(MediaBrowserProtocol.DATA_CALLING_PID), data.getInt(MediaBrowserProtocol.DATA_CALLING_UID), bundle, new ServiceCallbacksCompat(message.replyTo));
                    break;
                case 2:
                    this.mServiceBinderImpl.disconnect(new ServiceCallbacksCompat(message.replyTo));
                    break;
                case 3:
                    Bundle bundle2 = data.getBundle(MediaBrowserProtocol.DATA_OPTIONS);
                    C01A.A00(bundle2);
                    this.mServiceBinderImpl.addSubscription(data.getString(MediaBrowserProtocol.DATA_MEDIA_ITEM_ID), data.getBinder(MediaBrowserProtocol.DATA_CALLBACK_TOKEN), bundle2, new ServiceCallbacksCompat(message.replyTo));
                    break;
                case 4:
                    this.mServiceBinderImpl.removeSubscription(data.getString(MediaBrowserProtocol.DATA_MEDIA_ITEM_ID), data.getBinder(MediaBrowserProtocol.DATA_CALLBACK_TOKEN), new ServiceCallbacksCompat(message.replyTo));
                    break;
                case 5:
                    this.mServiceBinderImpl.getMediaItem(data.getString(MediaBrowserProtocol.DATA_MEDIA_ITEM_ID), (ResultReceiver) data.getParcelable(MediaBrowserProtocol.DATA_RESULT_RECEIVER), new ServiceCallbacksCompat(message.replyTo));
                    break;
                case 6:
                    Bundle bundle3 = data.getBundle(MediaBrowserProtocol.DATA_ROOT_HINTS);
                    C01A.A00(bundle3);
                    this.mServiceBinderImpl.registerCallbacks(new ServiceCallbacksCompat(message.replyTo), data.getString(MediaBrowserProtocol.DATA_PACKAGE_NAME), data.getInt(MediaBrowserProtocol.DATA_CALLING_PID), data.getInt(MediaBrowserProtocol.DATA_CALLING_UID), bundle3);
                    break;
                case 7:
                    this.mServiceBinderImpl.unregisterCallbacks(new ServiceCallbacksCompat(message.replyTo));
                    break;
                case 8:
                    Bundle bundle4 = data.getBundle(MediaBrowserProtocol.DATA_SEARCH_EXTRAS);
                    C01A.A00(bundle4);
                    this.mServiceBinderImpl.search(data.getString(MediaBrowserProtocol.DATA_SEARCH_QUERY), bundle4, (ResultReceiver) data.getParcelable(MediaBrowserProtocol.DATA_RESULT_RECEIVER), new ServiceCallbacksCompat(message.replyTo));
                    break;
                case 9:
                    Bundle bundle5 = data.getBundle(MediaBrowserProtocol.DATA_CUSTOM_ACTION_EXTRAS);
                    C01A.A00(bundle5);
                    this.mServiceBinderImpl.sendCustomAction(data.getString(MediaBrowserProtocol.DATA_CUSTOM_ACTION), bundle5, (ResultReceiver) data.getParcelable(MediaBrowserProtocol.DATA_RESULT_RECEIVER), new ServiceCallbacksCompat(message.replyTo));
                    break;
                default:
                    StringBuilder A0m = AnonymousClass000.A0m(message, "Unhandled message: ");
                    A0m.append("\n  Service version: ");
                    A0m.append(2);
                    A0m.append("\n  Client version: ");
                    Log.w(MediaBrowserServiceCompat.TAG, AnonymousClass003.A0S(A0m, message.arg1));
                    break;
            }
        }

        public void postOrRun(Runnable runnable) {
            if (Thread.currentThread() == getLooper().getThread()) {
                runnable.run();
            } else {
                post(runnable);
            }
        }

        @Override // android.os.Handler
        public boolean sendMessageAtTime(Message message, long j) {
            Bundle data = message.getData();
            data.setClassLoader(C000700b.class.getClassLoader());
            data.putInt(MediaBrowserProtocol.DATA_CALLING_UID, Binder.getCallingUid());
            int callingPid = Binder.getCallingPid();
            if (callingPid <= 0) {
                if (!data.containsKey(MediaBrowserProtocol.DATA_CALLING_PID)) {
                    callingPid = -1;
                }
                return super.sendMessageAtTime(message, j);
            }
            data.putInt(MediaBrowserProtocol.DATA_CALLING_PID, callingPid);
            return super.sendMessageAtTime(message, j);
        }
    }

    @Override // android.app.Service
    public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
    }

    public boolean isValidPackage(String str, int i) {
        if (str == null) {
            return false;
        }
        for (String str2 : getPackageManager().getPackagesForUid(i)) {
            if (str2.equals(str)) {
                return true;
            }
        }
        return false;
    }

    public void onCustomAction(String str, Bundle bundle, Result result) {
        result.sendError(null);
    }

    public abstract BrowserRoot onGetRoot(String str, int i, Bundle bundle);

    public abstract void onLoadChildren(String str, Result result);

    public void onLoadChildren(String str, Result result, Bundle bundle) {
        result.mFlags = 1;
        throw AnonymousClass001.A0l("onLoadChildren");
    }

    public void onLoadItem(String str, Result result) {
        result.mFlags = 2;
        result.sendResult(null);
    }

    public void onSearch(String str, Bundle bundle, Result result) {
        result.mFlags = 4;
        result.sendResult(null);
    }

    public void onSubscribe(String str, Bundle bundle) {
    }

    public void onUnsubscribe(String str) {
    }

    public boolean removeSubscription(String str, ConnectionRecord connectionRecord, IBinder iBinder) {
        boolean z = false;
        try {
            if (iBinder == null) {
                return connectionRecord.subscriptions.remove(str) != null;
            }
            List list = (List) connectionRecord.subscriptions.get(str);
            if (list != null) {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    if (iBinder == ((Pair) it.next()).first) {
                        it.remove();
                        z = true;
                    }
                }
                if (list.size() == 0) {
                    connectionRecord.subscriptions.remove(str);
                }
            }
            return z;
        } finally {
            this.mCurConnection = connectionRecord;
            this.mCurConnection = null;
        }
    }

    public void addSubscription(String str, ConnectionRecord connectionRecord, IBinder iBinder, Bundle bundle) {
        List<Pair> list = (List) connectionRecord.subscriptions.get(str);
        if (list == null) {
            list = AnonymousClass000.A0v();
        }
        for (Pair pair : list) {
            if (iBinder == pair.first && MediaBrowserCompatUtils.areSameOptions(bundle, (Bundle) pair.second)) {
                return;
            }
        }
        list.add(new Pair(iBinder, bundle));
        connectionRecord.subscriptions.put(str, list);
        performLoadChildren(str, connectionRecord, bundle, null);
        throw null;
    }

    public List applyOptions(List list, Bundle bundle) {
        if (list == null) {
            return null;
        }
        int i = bundle.getInt("android.media.browse.extra.PAGE", -1);
        int i2 = bundle.getInt("android.media.browse.extra.PAGE_SIZE", -1);
        if (i != -1) {
            int i3 = i2 * i;
            int i4 = i3 + i2;
            if (i >= 0 && i2 >= 1 && i3 < list.size()) {
                if (i4 > list.size()) {
                    i4 = list.size();
                }
                return list.subList(i3, i4);
            }
        } else if (i2 == -1) {
            return list;
        }
        return Collections.emptyList();
    }

    public final Bundle getBrowserRootHints() {
        return this.mImpl.getBrowserRootHints();
    }

    public final MediaSessionManager.RemoteUserInfo getCurrentBrowserInfo() {
        return this.mImpl.getCurrentBrowserInfo();
    }

    public void notifyChildrenChanged(String str, Bundle bundle) {
        String str2;
        if (str == null) {
            str2 = "parentId cannot be null in notifyChildrenChanged";
        } else {
            if (bundle != null) {
                this.mImpl.notifyChildrenChanged(str, bundle);
                return;
            }
            str2 = "options cannot be null in notifyChildrenChanged";
        }
        throw AnonymousClass000.A0X(str2);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.mImpl.onBind(intent);
    }

    public void performCustomAction(String str, Bundle bundle, ConnectionRecord connectionRecord, final ResultReceiver resultReceiver) {
        Result result = new Result(str) { // from class: androidx.media.MediaBrowserServiceCompat.4
            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void onErrorSent(Bundle bundle2) {
                IResultReceiver iResultReceiver = resultReceiver.A00;
                if (iResultReceiver != null) {
                    try {
                        iResultReceiver.A5k(-1, bundle2);
                    } catch (RemoteException unused) {
                    }
                }
            }

            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void onProgressUpdateSent(Bundle bundle2) {
                IResultReceiver iResultReceiver = resultReceiver.A00;
                if (iResultReceiver != null) {
                    try {
                        iResultReceiver.A5k(1, bundle2);
                    } catch (RemoteException unused) {
                    }
                }
            }

            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void onResultSent(Bundle bundle2) {
                IResultReceiver iResultReceiver = resultReceiver.A00;
                if (iResultReceiver != null) {
                    try {
                        iResultReceiver.A5k(0, bundle2);
                    } catch (RemoteException unused) {
                    }
                }
            }
        };
        this.mCurConnection = connectionRecord;
        result.sendError(null);
        this.mCurConnection = null;
        if (result.isDone()) {
            return;
        }
        StringBuilder A0o = AnonymousClass000.A0o("onCustomAction must call detach() or sendResult() or sendError() before returning for action=");
        A0o.append(str);
        A0o.append(" extras=");
        throw AnonymousClass000.A0Z(AnonymousClass000.A0j(bundle, A0o));
    }

    public void performLoadChildren(String str, ConnectionRecord connectionRecord, Bundle bundle, Bundle bundle2) {
        this.mCurConnection = connectionRecord;
        throw AnonymousClass001.A0l("onLoadChildren");
    }

    public void performLoadItem(String str, ConnectionRecord connectionRecord, final ResultReceiver resultReceiver) {
        Result result = new Result(str) { // from class: androidx.media.MediaBrowserServiceCompat.2
            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void onResultSent(MediaBrowserCompat$MediaItem mediaBrowserCompat$MediaItem) {
                try {
                    if ((this.mFlags & 2) != 0) {
                        IResultReceiver iResultReceiver = resultReceiver.A00;
                        if (iResultReceiver != null) {
                            iResultReceiver.A5k(-1, null);
                            return;
                        }
                        return;
                    }
                    Bundle A0U = AnonymousClass002.A0U();
                    A0U.putParcelable(MediaBrowserServiceCompat.KEY_MEDIA_ITEM, mediaBrowserCompat$MediaItem);
                    IResultReceiver iResultReceiver2 = resultReceiver.A00;
                    if (iResultReceiver2 != null) {
                        iResultReceiver2.A5k(0, A0U);
                    }
                } catch (RemoteException unused) {
                }
            }
        };
        this.mCurConnection = connectionRecord;
        onLoadItem(str, result);
        this.mCurConnection = null;
        if (!result.isDone()) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str, AnonymousClass000.A0n("onLoadItem must call detach() or sendResult() before returning for id=")));
        }
    }

    public void performSearch(String str, Bundle bundle, ConnectionRecord connectionRecord, final ResultReceiver resultReceiver) {
        Result result = new Result(str) { // from class: androidx.media.MediaBrowserServiceCompat.3
            @Override // androidx.media.MediaBrowserServiceCompat.Result
            public void onResultSent(List list) {
                try {
                    if ((this.mFlags & 4) != 0 || list == null) {
                        IResultReceiver iResultReceiver = resultReceiver.A00;
                        if (iResultReceiver != null) {
                            iResultReceiver.A5k(-1, null);
                            return;
                        }
                        return;
                    }
                    Bundle A0U = AnonymousClass002.A0U();
                    A0U.putParcelableArray(MediaBrowserServiceCompat.KEY_SEARCH_RESULTS, (Parcelable[]) list.toArray(new MediaBrowserCompat$MediaItem[0]));
                    IResultReceiver iResultReceiver2 = resultReceiver.A00;
                    if (iResultReceiver2 != null) {
                        iResultReceiver2.A5k(0, A0U);
                    }
                } catch (RemoteException unused) {
                }
            }
        };
        this.mCurConnection = connectionRecord;
        result.mFlags = 4;
        result.sendResult(null);
        this.mCurConnection = null;
        if (!result.isDone()) {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0k(str, AnonymousClass000.A0n("onSearch must call detach() or sendResult() before returning for query=")));
        }
    }

    public void setSessionToken(MediaSessionCompat$Token mediaSessionCompat$Token) {
        if (mediaSessionCompat$Token == null) {
            throw AnonymousClass000.A0X("Session token may not be null");
        }
        if (this.mSession != null) {
            throw AnonymousClass000.A0Z("The session token has already been set");
        }
        this.mSession = mediaSessionCompat$Token;
        this.mImpl.setSessionToken(mediaSessionCompat$Token);
    }

    public MediaSessionCompat$Token getSessionToken() {
        return this.mSession;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        MediaBrowserServiceImplApi28 mediaBrowserServiceImplApi28 = new MediaBrowserServiceImplApi28();
        this.mImpl = mediaBrowserServiceImplApi28;
        mediaBrowserServiceImplApi28.onCreate();
    }

    public void attachToBaseContext(Context context) {
        attachBaseContext(context);
    }

    public void notifyChildrenChanged(MediaSessionManager.RemoteUserInfo remoteUserInfo, String str, Bundle bundle) {
        String str2;
        if (remoteUserInfo != null) {
            if (str != null) {
                if (bundle != null) {
                    this.mImpl.notifyChildrenChanged(remoteUserInfo, str, bundle);
                    return;
                }
                str2 = "options cannot be null in notifyChildrenChanged";
            } else {
                str2 = "parentId cannot be null in notifyChildrenChanged";
            }
        } else {
            str2 = "remoteUserInfo cannot be null in notifyChildrenChanged";
        }
        throw AnonymousClass000.A0X(str2);
    }

    public void notifyChildrenChanged(String str) {
        if (str != null) {
            this.mImpl.notifyChildrenChanged(str, null);
            return;
        }
        throw AnonymousClass000.A0X("parentId cannot be null in notifyChildrenChanged");
    }
}
