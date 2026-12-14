package com.facebook.assistant.sdk.app.aidl;

import X.AnonymousClass002;
import X.C02940Rv;
import X.C08540mf;
import X.C08570mi;
import X.C09740po;
import X.C0LX;
import X.C0S9;
import X.C0jG;
import X.C0nD;
import android.os.Binder;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.facebook.assistant.sdk.app.service.entry.AppSdkEntryManager;
import java.util.Map;

/* loaded from: classes2.dex */
public interface IAssistantService extends IInterface {

    public abstract class Stub extends Binder implements IAssistantService {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            IAssistantSubscriber$Stub$Proxy iAssistantSubscriber$Stub$Proxy;
            String A0Z;
            C0nD c0nD;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface("com.facebook.assistant.sdk.app.aidl.IAssistantService");
                    if (i == 1) {
                        String readString = parcel.readString();
                        IBinder readStrongBinder = parcel.readStrongBinder();
                        if (readStrongBinder == null) {
                            iAssistantSubscriber$Stub$Proxy = null;
                        } else {
                            IInterface queryLocalInterface = readStrongBinder.queryLocalInterface("com.facebook.assistant.sdk.app.aidl.IAssistantSubscriber");
                            iAssistantSubscriber$Stub$Proxy = (queryLocalInterface == null || !(queryLocalInterface instanceof IAssistantSubscriber$Stub$Proxy)) ? new IAssistantSubscriber$Stub$Proxy(readStrongBinder) : (IAssistantSubscriber$Stub$Proxy) queryLocalInterface;
                        }
                        AppSdkEntryManager appSdkEntryManager = (AppSdkEntryManager) this;
                        synchronized (this) {
                            C02940Rv.A07(readString, 0);
                            C02940Rv.A07(iAssistantSubscriber$Stub$Proxy, 1);
                            AppSdkEntryManager.A00(appSdkEntryManager);
                            C0LX.A0B(readString, iAssistantSubscriber$Stub$Proxy, "AppSdkEntryManager", "Subscribing to %s subscriber: %s");
                            A0Z = C0S9.A0Z();
                            C0jG c0jG = new C0jG(iAssistantSubscriber$Stub$Proxy, readString, A0Z);
                            C0S9.A0y(C09740po.A00, "AppSdkEntryManager::subscriberType=", readString);
                            Map map = appSdkEntryManager.A09;
                            C02940Rv.A02(map);
                            map.put(A0Z, c0jG);
                            if (appSdkEntryManager.A07) {
                                appSdkEntryManager.A01.A02(new C08540mf(c0jG));
                            } else {
                                C0LX.A0F("AppSdkEntryManager", "New subscription cached");
                                Map map2 = appSdkEntryManager.A0A;
                                C02940Rv.A02(map2);
                                map2.put(A0Z, c0jG);
                            }
                        }
                        parcel2.writeNoException();
                        parcel2.writeString(A0Z);
                        return true;
                    }
                    if (i == 2) {
                        String readString2 = parcel.readString();
                        String readString3 = parcel.readString();
                        AppSdkEntryManager appSdkEntryManager2 = (AppSdkEntryManager) this;
                        synchronized (this) {
                            C02940Rv.A07(readString2, 0);
                            C02940Rv.A07(readString3, 1);
                            AppSdkEntryManager.A00(appSdkEntryManager2);
                            C0LX.A0B(readString3, readString2, "AppSdkEntryManager", "Unsubscribing: %s  type: %s");
                            Map map3 = appSdkEntryManager2.A09;
                            if (map3.containsKey(readString3)) {
                                if (appSdkEntryManager2.A07) {
                                    C0jG c0jG2 = (C0jG) map3.get(readString3);
                                    if (c0jG2 != null) {
                                        appSdkEntryManager2.A01.A02(new C08570mi(c0jG2));
                                    }
                                } else {
                                    C0LX.A0F("AppSdkEntryManager", "Assistant not ready. Removing subscription per unsubscribe request");
                                    appSdkEntryManager2.A0A.remove(readString3);
                                }
                                map3.remove(readString3);
                            } else {
                                C0LX.A0U("AppSdkEntryManager", "Subscriber has already unsubscribed. Got unsubscribe message for unknown key: %s messageType: %s", readString3, readString2);
                            }
                        }
                    } else if (i == 3) {
                        String readString4 = parcel.readString();
                        String readString5 = parcel.readString();
                        Bundle bundle = (Bundle) C0S9.A0U(parcel, Bundle.CREATOR);
                        AppSdkEntryManager appSdkEntryManager3 = (AppSdkEntryManager) this;
                        synchronized (this) {
                            C02940Rv.A07(readString5, 1);
                            C02940Rv.A07(bundle, 2);
                            AppSdkEntryManager.A00(appSdkEntryManager3);
                            C0LX.A0B(readString5, readString4, "AppSdkEntryManager", "Received message: %s from subscriber with key: %s");
                            Map map4 = appSdkEntryManager3.A09;
                            if (map4.containsKey(readString4)) {
                                Map map5 = appSdkEntryManager3.A00.A00;
                                if (map5.containsKey(readString5)) {
                                    try {
                                        Class cls = (Class) map5.get(readString5);
                                        if (cls != null && (c0nD = (C0nD) cls.newInstance()) != null) {
                                            Object A27 = c0nD.A27(bundle);
                                            if (A27 != null) {
                                                C0S9.A0y(C09740po.A00, "AppSdkEntryManager::post request. MessageType=", readString5);
                                                if (appSdkEntryManager3.A07) {
                                                    appSdkEntryManager3.A01.A02(A27);
                                                } else {
                                                    C0LX.A0F("AppSdkEntryManager", "New message from post cached");
                                                    appSdkEntryManager3.A08.add(A27);
                                                }
                                            }
                                        }
                                    } catch (Exception e) {
                                        C0LX.A0S("MessageFactory", "Failed unmarshaling: %s", e, readString5);
                                    }
                                } else {
                                    C0LX.A0U("MessageFactory", "Invalid message received: %s", readString5);
                                }
                                String bundle2 = bundle.toString();
                                if (bundle2 == null) {
                                    bundle2 = "null";
                                }
                                C0LX.A0B(readString5, bundle2, "AppSdkEntryManager", "Unable to generate message using messageType: %s bundle: %s");
                                C0S9.A0x(C09740po.A00, AnonymousClass002.A02("AppSdkEntryManager::Invalid messageType in post. MessageType=", readString5));
                                if (readString4 != null) {
                                    Bundle A0C = C0S9.A0C();
                                    C0jG c0jG3 = (C0jG) map4.get(readString4);
                                    if (c0jG3 == null) {
                                        C0LX.A0D(readString4, "AppSdkEntryManager", "Couldn't find the subscriber for key: %s");
                                    } else {
                                        try {
                                            IAssistantSubscriber$Stub$Proxy iAssistantSubscriber$Stub$Proxy2 = c0jG3.A00;
                                            String A08 = AnonymousClass002.A08("Server does not understand the provided requestType: ", readString5, " received in: ", "post");
                                            Parcel obtain = Parcel.obtain();
                                            Parcel obtain2 = Parcel.obtain();
                                            try {
                                                obtain.writeInterfaceToken("com.facebook.assistant.sdk.app.aidl.IAssistantSubscriber");
                                                obtain.writeString(A08);
                                                obtain.writeInt(1);
                                                A0C.writeToParcel(obtain, 0);
                                                iAssistantSubscriber$Stub$Proxy2.A00.transact(4, obtain, obtain2, 0);
                                                obtain2.readException();
                                                obtain2.recycle();
                                                obtain.recycle();
                                            } catch (Throwable th) {
                                                obtain2.recycle();
                                                obtain.recycle();
                                                throw th;
                                            }
                                        } catch (DeadObjectException | RemoteException e2) {
                                            C0LX.A0N("AppSdkEntryManager", "Could not invoke subscriber.onError()", e2);
                                        }
                                    }
                                }
                            } else {
                                C0LX.A0F("AppSdkEntryManager", "Post received with invalid subscriberKey. Ignoring.");
                                C0S9.A0x(C09740po.A00, "AppSdkEntryManager::Invalid key in post");
                            }
                        }
                        parcel2.writeNoException();
                        return true;
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString("com.facebook.assistant.sdk.app.aidl.IAssistantService");
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public Stub() {
            attachInterface(this, "com.facebook.assistant.sdk.app.aidl.IAssistantService");
        }
    }
}
