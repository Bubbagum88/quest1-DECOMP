package androidx.core.location;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import android.location.GnssStatus;
import android.location.GpsStatus;
import android.location.Location;
import android.location.LocationListener;
import android.location.LocationManager;
import android.location.LocationRequest;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import androidx.collection.SimpleArrayMap;
import androidx.core.location.GnssStatusCompat;
import androidx.core.location.LocationManagerCompat;
import androidx.core.os.CancellationSignal;
import androidx.core.os.ExecutorCompat;
import androidx.core.util.Consumer;
import androidx.core.util.ObjectsCompat;
import androidx.core.util.Preconditions;
import java.lang.ref.WeakReference;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Iterator;
import java.util.List;
import java.util.WeakHashMap;
import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public final class LocationManagerCompat {
    public static final long GET_CURRENT_LOCATION_TIMEOUT_MS = 30000;
    public static final long MAX_CURRENT_LOCATION_AGE_MS = 10000;
    public static final long PRE_N_LOOPER_TIMEOUT_S = 5;
    public static Field sContextField;
    public static final WeakHashMap sLocationListeners = new WeakHashMap();
    public static Method sRequestLocationUpdatesExecutorMethod;
    public static Method sRequestLocationUpdatesLooperMethod;

    public class Api30Impl {
        public static void getCurrentLocation(LocationManager locationManager, String str, CancellationSignal cancellationSignal, Executor executor, final Consumer consumer) {
            locationManager.getCurrentLocation(str, cancellationSignal != null ? (android.os.CancellationSignal) cancellationSignal.getCancellationSignalObject() : null, executor, new java.util.function.Consumer() { // from class: androidx.core.location.-$$Lambda$0OhB_BtsGyESugufsOb9t8Ob9OU
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    Consumer.this.accept(obj);
                }
            });
        }
    }

    public class GnssLazyLoader {
        public static final SimpleArrayMap sGnssStatusListeners = new SimpleArrayMap();
    }

    public class GnssStatusTransport extends GnssStatus.Callback {
        public final GnssStatusCompat.Callback mCallback;

        @Override // android.location.GnssStatus.Callback
        public void onFirstFix(int i) {
        }

        public GnssStatusTransport(GnssStatusCompat.Callback callback) {
            Preconditions.checkArgument(AnonymousClass000.A1X(callback), "invalid null callback");
            this.mCallback = callback;
        }

        @Override // android.location.GnssStatus.Callback
        public void onStarted() {
        }

        @Override // android.location.GnssStatus.Callback
        public void onStopped() {
        }

        @Override // android.location.GnssStatus.Callback
        public void onSatelliteStatusChanged(GnssStatus gnssStatus) {
            Preconditions.checkNotNull(gnssStatus);
        }
    }

    public class GpsStatusTransport implements GpsStatus.Listener {
        public final GnssStatusCompat.Callback mCallback;
        public volatile Executor mExecutor;
        public final LocationManager mLocationManager;

        public void unregister() {
            this.mExecutor = null;
        }

        public /* synthetic */ void lambda$onGpsStatusChanged$0$LocationManagerCompat$GpsStatusTransport(Executor executor) {
        }

        public /* synthetic */ void lambda$onGpsStatusChanged$1$LocationManagerCompat$GpsStatusTransport(Executor executor) {
        }

        @Override // android.location.GpsStatus.Listener
        public void onGpsStatusChanged(int i) {
            GpsStatus gpsStatus;
            final Executor executor = this.mExecutor;
            if (executor != null) {
                if (i == 1) {
                    executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$GpsStatusTransport$j0W7cZXQ8B5GcgKXX-PLQ1_45cM
                        @Override // java.lang.Runnable
                        public final void run() {
                        }
                    });
                    return;
                }
                if (i == 2) {
                    executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$GpsStatusTransport$hBOoKQPkfWxGp247Po0CFKEJDhc
                        @Override // java.lang.Runnable
                        public final void run() {
                        }
                    });
                    return;
                }
                if (i != 3) {
                    if (i != 4 || (gpsStatus = this.mLocationManager.getGpsStatus(null)) == null) {
                        return;
                    }
                    final GpsStatusWrapper gpsStatusWrapper = new GpsStatusWrapper(gpsStatus);
                    executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$GpsStatusTransport$VPu-nedyTL-3FmVz96fRBB74pTQ
                        @Override // java.lang.Runnable
                        public final void run() {
                        }
                    });
                    return;
                }
                GpsStatus gpsStatus2 = this.mLocationManager.getGpsStatus(null);
                if (gpsStatus2 != null) {
                    final int timeToFirstFix = gpsStatus2.getTimeToFirstFix();
                    executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$GpsStatusTransport$xo8hHdE4ZYYqFGTfGO5Zi05HaZU
                        @Override // java.lang.Runnable
                        public final void run() {
                        }
                    });
                }
            }
        }

        public void register(Executor executor) {
            Preconditions.checkState(AnonymousClass001.A1Y(this.mExecutor), null);
            this.mExecutor = executor;
        }

        public GpsStatusTransport(LocationManager locationManager, GnssStatusCompat.Callback callback) {
            Preconditions.checkArgument(AnonymousClass000.A1X(callback), "invalid null callback");
            this.mLocationManager = locationManager;
            this.mCallback = callback;
        }

        public /* synthetic */ void lambda$onGpsStatusChanged$2$LocationManagerCompat$GpsStatusTransport(Executor executor, int i) {
        }

        public /* synthetic */ void lambda$onGpsStatusChanged$3$LocationManagerCompat$GpsStatusTransport(Executor executor, GnssStatusCompat gnssStatusCompat) {
        }
    }

    public class LocationListenerTransport implements LocationListener {
        public final Executor mExecutor;
        public volatile LocationListenerCompat mListener;

        @Override // android.location.LocationListener
        public void onStatusChanged(final String str, final int i, final Bundle bundle) {
            final LocationListenerCompat locationListenerCompat = this.mListener;
            if (locationListenerCompat != null) {
                this.mExecutor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$PbkfENMBz8ZT9TRyteX9QcnqhmI
                    @Override // java.lang.Runnable
                    public final void run() {
                        LocationManagerCompat.LocationListenerTransport.this.lambda$onStatusChanged$5$LocationManagerCompat$LocationListenerTransport(locationListenerCompat, str, i, bundle);
                    }
                });
            }
        }

        public /* synthetic */ void lambda$onFlushComplete$4$LocationManagerCompat$LocationListenerTransport(LocationListenerCompat locationListenerCompat, int i) {
            if (this.mListener == locationListenerCompat) {
                locationListenerCompat.onFlushComplete(i);
            }
        }

        public /* synthetic */ void lambda$onLocationChanged$2$LocationManagerCompat$LocationListenerTransport(LocationListenerCompat locationListenerCompat, Location location) {
            if (this.mListener == locationListenerCompat) {
                locationListenerCompat.onLocationChanged(location);
            }
        }

        public /* synthetic */ void lambda$onLocationChanged$3$LocationManagerCompat$LocationListenerTransport(LocationListenerCompat locationListenerCompat, List list) {
            if (this.mListener == locationListenerCompat) {
                locationListenerCompat.onLocationChanged((List<Location>) list);
            }
        }

        public /* synthetic */ void lambda$onProviderDisabled$7$LocationManagerCompat$LocationListenerTransport(LocationListenerCompat locationListenerCompat, String str) {
            if (this.mListener == locationListenerCompat) {
                locationListenerCompat.onProviderDisabled(str);
            }
        }

        public /* synthetic */ void lambda$onProviderEnabled$6$LocationManagerCompat$LocationListenerTransport(LocationListenerCompat locationListenerCompat, String str) {
            if (this.mListener == locationListenerCompat) {
                locationListenerCompat.onProviderEnabled(str);
            }
        }

        public /* synthetic */ void lambda$onStatusChanged$5$LocationManagerCompat$LocationListenerTransport(LocationListenerCompat locationListenerCompat, String str, int i, Bundle bundle) {
            if (this.mListener == locationListenerCompat) {
                locationListenerCompat.onStatusChanged(str, i, bundle);
            }
        }

        @Override // android.location.LocationListener
        public void onFlushComplete(final int i) {
            final LocationListenerCompat locationListenerCompat = this.mListener;
            if (locationListenerCompat != null) {
                this.mExecutor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$Z-DteDt98nz4IBGowNAAgFewE8U
                    @Override // java.lang.Runnable
                    public final void run() {
                        LocationManagerCompat.LocationListenerTransport.this.lambda$onFlushComplete$4$LocationManagerCompat$LocationListenerTransport(locationListenerCompat, i);
                    }
                });
            }
        }

        @Override // android.location.LocationListener
        public void onLocationChanged(final Location location) {
            final LocationListenerCompat locationListenerCompat = this.mListener;
            if (locationListenerCompat != null) {
                this.mExecutor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$9Pw6jb6rym49JcuDEeYckFhPqs0
                    @Override // java.lang.Runnable
                    public final void run() {
                        LocationManagerCompat.LocationListenerTransport.this.lambda$onLocationChanged$2$LocationManagerCompat$LocationListenerTransport(locationListenerCompat, location);
                    }
                });
            }
        }

        @Override // android.location.LocationListener
        public void onProviderDisabled(final String str) {
            final LocationListenerCompat locationListenerCompat = this.mListener;
            if (locationListenerCompat != null) {
                this.mExecutor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$s6ouiWTaZyW8mOtgEa9Ixm_JKi8
                    @Override // java.lang.Runnable
                    public final void run() {
                        LocationManagerCompat.LocationListenerTransport.this.lambda$onProviderDisabled$7$LocationManagerCompat$LocationListenerTransport(locationListenerCompat, str);
                    }
                });
            }
        }

        @Override // android.location.LocationListener
        public void onProviderEnabled(final String str) {
            final LocationListenerCompat locationListenerCompat = this.mListener;
            if (locationListenerCompat != null) {
                this.mExecutor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$uRkkmmKS2vRRcHo24xZJXHu93pM
                    @Override // java.lang.Runnable
                    public final void run() {
                        LocationManagerCompat.LocationListenerTransport.this.lambda$onProviderEnabled$6$LocationManagerCompat$LocationListenerTransport(locationListenerCompat, str);
                    }
                });
            }
        }

        public void register() {
            WeakHashMap weakHashMap = LocationManagerCompat.sLocationListeners;
            List list = (List) weakHashMap.get(this.mListener);
            if (list == null) {
                list = AnonymousClass000.A0w(1);
                weakHashMap.put(this.mListener, list);
            } else {
                list.removeIf(new Predicate() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$jzfhrmQYliHWS5OSoND_VPGoB3Y
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return AnonymousClass001.A1Y(((WeakReference) obj).get());
                    }
                });
            }
            list.add(new WeakReference(this));
        }

        public boolean unregister() {
            LocationListenerCompat locationListenerCompat = this.mListener;
            if (locationListenerCompat == null) {
                return false;
            }
            this.mListener = null;
            WeakHashMap weakHashMap = LocationManagerCompat.sLocationListeners;
            List list = (List) weakHashMap.get(locationListenerCompat);
            if (list == null) {
                return true;
            }
            list.removeIf(new Predicate() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$zMh1sPVITlcw-eMtdIvv_D4_SCM
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1Y(((WeakReference) obj).get());
                }
            });
            if (!list.isEmpty()) {
                return true;
            }
            weakHashMap.remove(locationListenerCompat);
            return true;
        }

        public LocationListenerTransport(LocationListenerCompat locationListenerCompat, Executor executor) {
            ObjectsCompat.requireNonNull(locationListenerCompat, "invalid null listener");
            this.mListener = locationListenerCompat;
            this.mExecutor = executor;
        }

        @Override // android.location.LocationListener
        public void onLocationChanged(final List list) {
            final LocationListenerCompat locationListenerCompat = this.mListener;
            if (locationListenerCompat != null) {
                this.mExecutor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$LocationListenerTransport$Z3vLpfER4jZgQVIaq_H904nA2Z8
                    @Override // java.lang.Runnable
                    public final void run() {
                        LocationManagerCompat.LocationListenerTransport.this.lambda$onLocationChanged$3$LocationManagerCompat$LocationListenerTransport(locationListenerCompat, list);
                    }
                });
            }
        }
    }

    public class PreRGnssStatusTransport extends GnssStatus.Callback {
        public final GnssStatusCompat.Callback mCallback;
        public volatile Executor mExecutor;

        public void register(Executor executor) {
            Preconditions.checkArgument(AnonymousClass000.A1X(executor), "invalid null executor");
            Preconditions.checkState(this.mExecutor == null, null);
            this.mExecutor = executor;
        }

        public void unregister() {
            this.mExecutor = null;
        }

        public /* synthetic */ void lambda$onSatelliteStatusChanged$3$LocationManagerCompat$PreRGnssStatusTransport(Executor executor, GnssStatus gnssStatus) {
            if (this.mExecutor == executor) {
                Preconditions.checkNotNull(gnssStatus);
            }
        }

        public /* synthetic */ void lambda$onStarted$0$LocationManagerCompat$PreRGnssStatusTransport(Executor executor) {
        }

        public /* synthetic */ void lambda$onStopped$1$LocationManagerCompat$PreRGnssStatusTransport(Executor executor) {
        }

        @Override // android.location.GnssStatus.Callback
        public void onFirstFix(final int i) {
            final Executor executor = this.mExecutor;
            if (executor != null) {
                executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$PreRGnssStatusTransport$8nbToOT18WgoqeBSbT0bG2sUNNk
                    @Override // java.lang.Runnable
                    public final void run() {
                    }
                });
            }
        }

        @Override // android.location.GnssStatus.Callback
        public void onSatelliteStatusChanged(final GnssStatus gnssStatus) {
            final Executor executor = this.mExecutor;
            if (executor != null) {
                executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$PreRGnssStatusTransport$s-TnLfiDVGH4N0rN5wrXmuIUDvQ
                    @Override // java.lang.Runnable
                    public final void run() {
                        LocationManagerCompat.PreRGnssStatusTransport.this.lambda$onSatelliteStatusChanged$3$LocationManagerCompat$PreRGnssStatusTransport(executor, gnssStatus);
                    }
                });
            }
        }

        @Override // android.location.GnssStatus.Callback
        public void onStarted() {
            final Executor executor = this.mExecutor;
            if (executor != null) {
                executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$PreRGnssStatusTransport$zz0o3hpdxt08mbAiXpwSIzy9-9Y
                    @Override // java.lang.Runnable
                    public final void run() {
                    }
                });
            }
        }

        @Override // android.location.GnssStatus.Callback
        public void onStopped() {
            final Executor executor = this.mExecutor;
            if (executor != null) {
                executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$PreRGnssStatusTransport$M17Zu8b0ZwoI1OHa8xznVxvaynA
                    @Override // java.lang.Runnable
                    public final void run() {
                    }
                });
            }
        }

        public PreRGnssStatusTransport(GnssStatusCompat.Callback callback) {
            Preconditions.checkArgument(AnonymousClass000.A1X(callback), "invalid null callback");
            this.mCallback = callback;
        }

        public /* synthetic */ void lambda$onFirstFix$2$LocationManagerCompat$PreRGnssStatusTransport(Executor executor, int i) {
        }
    }

    public class Api28Impl {
        public static String getGnssHardwareModelName(LocationManager locationManager) {
            return locationManager.getGnssHardwareModelName();
        }

        public static int getGnssYearOfHardware(LocationManager locationManager) {
            return locationManager.getGnssYearOfHardware();
        }

        public static boolean isLocationEnabled(LocationManager locationManager) {
            return locationManager.isLocationEnabled();
        }
    }

    public class Api31Impl {
        public static boolean hasProvider(LocationManager locationManager, String str) {
            return locationManager.hasProvider(str);
        }

        public static void requestLocationUpdates(LocationManager locationManager, String str, LocationRequest locationRequest, Executor executor, LocationListener locationListener) {
            locationManager.requestLocationUpdates(str, locationRequest, executor, locationListener);
        }
    }

    public final class CancellableLocationListener implements LocationListener {
        public Consumer mConsumer;
        public final Executor mExecutor;
        public final LocationManager mLocationManager;
        public final Handler mTimeoutHandler = AnonymousClass002.A0V();
        public Runnable mTimeoutRunnable;
        public boolean mTriggered;

        private void cleanup() {
            this.mConsumer = null;
            this.mLocationManager.removeUpdates(this);
            Runnable runnable = this.mTimeoutRunnable;
            if (runnable != null) {
                this.mTimeoutHandler.removeCallbacks(runnable);
                this.mTimeoutRunnable = null;
            }
        }

        public void cancel() {
            synchronized (this) {
                if (this.mTriggered) {
                    return;
                }
                this.mTriggered = true;
                cleanup();
            }
        }

        @Override // android.location.LocationListener
        public void onLocationChanged(final Location location) {
            synchronized (this) {
                if (this.mTriggered) {
                    return;
                }
                this.mTriggered = true;
                final Consumer consumer = this.mConsumer;
                this.mExecutor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$CancellableLocationListener$N6SA3c9wzjXxjT36oYCDALgbYHE
                    @Override // java.lang.Runnable
                    public final void run() {
                        Consumer.this.accept(location);
                    }
                });
                cleanup();
            }
        }

        @Override // android.location.LocationListener
        public void onProviderDisabled(String str) {
            onLocationChanged((Location) null);
        }

        @Override // android.location.LocationListener
        public void onProviderEnabled(String str) {
        }

        @Override // android.location.LocationListener
        public void onStatusChanged(String str, int i, Bundle bundle) {
        }

        public void startTimeout(long j) {
            synchronized (this) {
                if (!this.mTriggered) {
                    Runnable runnable = new Runnable() { // from class: androidx.core.location.LocationManagerCompat.CancellableLocationListener.1
                        @Override // java.lang.Runnable
                        public void run() {
                            CancellableLocationListener cancellableLocationListener = CancellableLocationListener.this;
                            cancellableLocationListener.mTimeoutRunnable = null;
                            cancellableLocationListener.onLocationChanged((Location) null);
                        }
                    };
                    this.mTimeoutRunnable = runnable;
                    this.mTimeoutHandler.postDelayed(runnable, j);
                }
            }
        }

        public CancellableLocationListener(LocationManager locationManager, Executor executor, Consumer consumer) {
            this.mLocationManager = locationManager;
            this.mExecutor = executor;
            this.mConsumer = consumer;
        }
    }

    public final class InlineHandlerExecutor implements Executor {
        public final Handler mHandler;

        public InlineHandlerExecutor(Handler handler) {
            Preconditions.checkNotNull(handler);
            this.mHandler = handler;
        }

        @Override // java.util.concurrent.Executor
        public void execute(Runnable runnable) {
            if (Looper.myLooper() == this.mHandler.getLooper()) {
                runnable.run();
                return;
            }
            Handler handler = this.mHandler;
            Preconditions.checkNotNull(runnable);
            if (handler.post(runnable)) {
                return;
            }
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(this.mHandler);
            throw new RejectedExecutionException(AnonymousClass000.A0k(" is shutting down", A0z));
        }
    }

    public static void getCurrentLocation(LocationManager locationManager, String str, CancellationSignal cancellationSignal, Executor executor, final Consumer consumer) {
        if (Build.VERSION.SDK_INT >= 30) {
            Api30Impl.getCurrentLocation(locationManager, str, cancellationSignal, executor, consumer);
            return;
        }
        if (cancellationSignal != null) {
            cancellationSignal.throwIfCanceled();
        }
        final Location lastKnownLocation = locationManager.getLastKnownLocation(str);
        if (lastKnownLocation != null && SystemClock.elapsedRealtime() - LocationCompat.getElapsedRealtimeMillis(lastKnownLocation) < 10000) {
            executor.execute(new Runnable() { // from class: androidx.core.location.-$$Lambda$LocationManagerCompat$SrSMNW-UkhqndmvA7sNfRlGt0Lc
                @Override // java.lang.Runnable
                public final void run() {
                    Consumer.this.accept(lastKnownLocation);
                }
            });
            return;
        }
        final CancellableLocationListener cancellableLocationListener = new CancellableLocationListener(locationManager, executor, consumer);
        locationManager.requestLocationUpdates(str, 0L, 0.0f, cancellableLocationListener, Looper.getMainLooper());
        if (cancellationSignal != null) {
            cancellationSignal.setOnCancelListener(new CancellationSignal.OnCancelListener() { // from class: androidx.core.location.LocationManagerCompat.1
                @Override // androidx.core.os.CancellationSignal.OnCancelListener
                public void onCancel() {
                    CancellableLocationListener.this.cancel();
                }
            });
        }
        cancellableLocationListener.startTimeout(GET_CURRENT_LOCATION_TIMEOUT_MS);
    }

    public static boolean hasProvider(LocationManager locationManager, String str) {
        if (Build.VERSION.SDK_INT >= 31) {
            return Api31Impl.hasProvider(locationManager, str);
        }
        if (locationManager.getAllProviders().contains(str)) {
            return true;
        }
        try {
            return locationManager.getProvider(str) != null;
        } catch (SecurityException unused) {
            return false;
        }
    }

    public static boolean registerGnssStatusCallback(LocationManager locationManager, Handler handler, Executor executor, GnssStatusCompat.Callback callback) {
        if (Build.VERSION.SDK_INT >= 30) {
            SimpleArrayMap simpleArrayMap = GnssLazyLoader.sGnssStatusListeners;
            synchronized (simpleArrayMap) {
                GnssStatus.Callback callback2 = (GnssStatusTransport) simpleArrayMap.get(callback);
                if (callback2 == null) {
                    callback2 = new GnssStatusTransport(callback);
                }
                if (!locationManager.registerGnssStatusCallback(executor, callback2)) {
                    return false;
                }
                simpleArrayMap.put(callback, callback2);
                return true;
            }
        }
        Preconditions.checkArgument(AnonymousClass000.A1X(handler));
        SimpleArrayMap simpleArrayMap2 = GnssLazyLoader.sGnssStatusListeners;
        synchronized (simpleArrayMap2) {
            PreRGnssStatusTransport preRGnssStatusTransport = (PreRGnssStatusTransport) simpleArrayMap2.get(callback);
            if (preRGnssStatusTransport == null) {
                preRGnssStatusTransport = new PreRGnssStatusTransport(callback);
            } else {
                preRGnssStatusTransport.mExecutor = null;
            }
            preRGnssStatusTransport.register(executor);
            if (!locationManager.registerGnssStatusCallback(preRGnssStatusTransport, handler)) {
                return false;
            }
            simpleArrayMap2.put(callback, preRGnssStatusTransport);
            return true;
        }
    }

    public static void removeUpdates(LocationManager locationManager, LocationListenerCompat locationListenerCompat) {
        WeakHashMap weakHashMap = sLocationListeners;
        synchronized (weakHashMap) {
            List list = (List) weakHashMap.remove(locationListenerCompat);
            if (list != null) {
                Iterator it = list.iterator();
                while (it.hasNext()) {
                    LocationListenerTransport locationListenerTransport = (LocationListenerTransport) ((WeakReference) it.next()).get();
                    if (locationListenerTransport != null && locationListenerTransport.unregister()) {
                        locationManager.removeUpdates(locationListenerTransport);
                    }
                }
            }
        }
        locationManager.removeUpdates(locationListenerCompat);
    }

    public static void requestLocationUpdates(LocationManager locationManager, String str, LocationRequestCompat locationRequestCompat, Executor executor, LocationListenerCompat locationListenerCompat) {
        int i = Build.VERSION.SDK_INT;
        if (i >= 31) {
            Api31Impl.requestLocationUpdates(locationManager, str, locationRequestCompat.toLocationRequest(), executor, locationListenerCompat);
            return;
        }
        if (i >= 30) {
            try {
                if (sRequestLocationUpdatesExecutorMethod == null) {
                    Method declaredMethod = LocationManager.class.getDeclaredMethod("requestLocationUpdates", LocationRequest.class, Executor.class, LocationListener.class);
                    sRequestLocationUpdatesExecutorMethod = declaredMethod;
                    declaredMethod.setAccessible(true);
                }
                LocationRequest locationRequest = locationRequestCompat.toLocationRequest(str);
                if (locationRequest != null) {
                    sRequestLocationUpdatesExecutorMethod.invoke(locationManager, locationRequest, executor, locationListenerCompat);
                    return;
                }
            } catch (IllegalAccessException | NoSuchMethodException | UnsupportedOperationException | InvocationTargetException unused) {
            }
        }
        LocationListenerTransport locationListenerTransport = new LocationListenerTransport(locationListenerCompat, executor);
        try {
            if (sRequestLocationUpdatesLooperMethod == null) {
                Method declaredMethod2 = LocationManager.class.getDeclaredMethod("requestLocationUpdates", LocationRequest.class, LocationListener.class, Looper.class);
                sRequestLocationUpdatesLooperMethod = declaredMethod2;
                declaredMethod2.setAccessible(true);
            }
            LocationRequest locationRequest2 = locationRequestCompat.toLocationRequest(str);
            if (locationRequest2 != null) {
                synchronized (sLocationListeners) {
                    sRequestLocationUpdatesLooperMethod.invoke(locationManager, locationRequest2, locationListenerTransport, Looper.getMainLooper());
                    locationListenerTransport.register();
                }
                return;
            }
        } catch (IllegalAccessException | NoSuchMethodException | UnsupportedOperationException | InvocationTargetException unused2) {
        }
        synchronized (sLocationListeners) {
            locationManager.requestLocationUpdates(str, locationRequestCompat.mIntervalMillis, locationRequestCompat.mMinUpdateDistanceMeters, locationListenerTransport, Looper.getMainLooper());
            locationListenerTransport.register();
        }
    }

    public static void unregisterGnssStatusCallback(LocationManager locationManager, GnssStatusCompat.Callback callback) {
        int i = Build.VERSION.SDK_INT;
        SimpleArrayMap simpleArrayMap = GnssLazyLoader.sGnssStatusListeners;
        synchronized (simpleArrayMap) {
            if (i >= 30) {
                GnssStatus.Callback callback2 = (GnssStatusTransport) simpleArrayMap.remove(callback);
                if (callback2 != null) {
                    locationManager.unregisterGnssStatusCallback(callback2);
                }
            } else {
                PreRGnssStatusTransport preRGnssStatusTransport = (PreRGnssStatusTransport) simpleArrayMap.remove(callback);
                if (preRGnssStatusTransport != null) {
                    preRGnssStatusTransport.mExecutor = null;
                    locationManager.unregisterGnssStatusCallback(preRGnssStatusTransport);
                }
            }
        }
    }

    public static String getGnssHardwareModelName(LocationManager locationManager) {
        return locationManager.getGnssHardwareModelName();
    }

    public static int getGnssYearOfHardware(LocationManager locationManager) {
        return locationManager.getGnssYearOfHardware();
    }

    public static boolean isLocationEnabled(LocationManager locationManager) {
        return locationManager.isLocationEnabled();
    }

    public static boolean registerGnssStatusCallback(LocationManager locationManager, GnssStatusCompat.Callback callback, Handler handler) {
        if (Build.VERSION.SDK_INT >= 30) {
            return registerGnssStatusCallback(locationManager, new ExecutorCompat.HandlerExecutor(handler), callback);
        }
        return registerGnssStatusCallback(locationManager, new InlineHandlerExecutor(handler), callback);
    }

    public static void requestLocationUpdates(LocationManager locationManager, String str, LocationRequestCompat locationRequestCompat, LocationListenerCompat locationListenerCompat, Looper looper) {
        if (Build.VERSION.SDK_INT >= 31) {
            Api31Impl.requestLocationUpdates(locationManager, str, locationRequestCompat.toLocationRequest(), new ExecutorCompat.HandlerExecutor(new Handler(looper)), locationListenerCompat);
            return;
        }
        try {
            if (sRequestLocationUpdatesLooperMethod == null) {
                Method declaredMethod = LocationManager.class.getDeclaredMethod("requestLocationUpdates", LocationRequest.class, LocationListener.class, Looper.class);
                sRequestLocationUpdatesLooperMethod = declaredMethod;
                declaredMethod.setAccessible(true);
            }
            LocationRequest locationRequest = locationRequestCompat.toLocationRequest(str);
            if (locationRequest != null) {
                sRequestLocationUpdatesLooperMethod.invoke(locationManager, locationRequest, locationListenerCompat, looper);
                return;
            }
        } catch (IllegalAccessException | NoSuchMethodException | UnsupportedOperationException | InvocationTargetException unused) {
        }
        locationManager.requestLocationUpdates(str, locationRequestCompat.mIntervalMillis, locationRequestCompat.mMinUpdateDistanceMeters, locationListenerCompat, looper);
    }

    public static boolean registerGnssStatusCallback(LocationManager locationManager, Executor executor, GnssStatusCompat.Callback callback) {
        Handler handler;
        if (Build.VERSION.SDK_INT >= 30) {
            handler = null;
        } else {
            Looper myLooper = Looper.myLooper();
            if (myLooper == null) {
                myLooper = Looper.getMainLooper();
            }
            handler = new Handler(myLooper);
        }
        return registerGnssStatusCallback(locationManager, handler, executor, callback);
    }
}
