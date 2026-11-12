package com.facebook.react.panelapp.requeststream;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import com.oculus.presence.realtimeinfra.IStreamEventHandler;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;

/* loaded from: classes.dex */
public final class RequestStream$createStreamWithOverrides$1$newStream$1 extends Binder implements IStreamEventHandler {
    public final /* synthetic */ long A00;
    public final /* synthetic */ RequestStream A01;
    public final /* synthetic */ String A02;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public RequestStream$createStreamWithOverrides$1$newStream$1(RequestStream requestStream, String str, long j) {
        this();
        this.A02 = str;
        this.A00 = j;
        this.A01 = requestStream;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        long j;
        RequestStream requestStream;
        AbstractC05910Op abstractC05910Op;
        String strA0G;
        String str;
        long j2;
        RequestStream requestStream2;
        AbstractC05910Op abstractC05910Op2;
        String strA0G2;
        String strValueOf;
        String str2 = IStreamEventHandler.A00;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface(str2);
                if (i == 16777215) {
                    parcel2.writeNoException();
                    parcel2.writeInt(2);
                    return true;
                }
                if (i == 1) {
                    byte[] bArrCreateByteArray = parcel.createByteArray();
                    byte[] bArr = bArrCreateByteArray == null ? new byte[0] : bArrCreateByteArray;
                    Charset charset = StandardCharsets.UTF_8;
                    C12060fs.A0M(charset);
                    new String(bArr, charset);
                    j = this.A00;
                    requestStream = this.A01;
                    abstractC05910Op = requestStream.A03;
                    String str3 = this.A02;
                    if (str3 == null) {
                        str3 = "";
                    }
                    strA0G = AbstractC10410d4.A0G("RequestStreamData", str3);
                    if (bArrCreateByteArray == null) {
                        bArrCreateByteArray = new byte[0];
                    }
                    str = new String(bArrCreateByteArray, charset);
                } else {
                    if (i != 2) {
                        if (i != 3) {
                            if (i == 4) {
                                String string = parcel.readString();
                                parcel.readInt();
                                j2 = this.A00;
                                requestStream2 = this.A01;
                                abstractC05910Op2 = requestStream2.A03;
                                String str4 = this.A02;
                                if (str4 == null) {
                                    str4 = "";
                                }
                                strA0G2 = AbstractC10410d4.A0G("RequestStreamTermination", str4);
                                strValueOf = String.valueOf(string);
                            } else if (i == 5) {
                                int i3 = parcel.readInt();
                                String string2 = parcel.readString();
                                parcel.readInt();
                                j2 = this.A00;
                                requestStream2 = this.A01;
                                abstractC05910Op2 = requestStream2.A03;
                                String str5 = this.A02;
                                if (str5 == null) {
                                    str5 = "";
                                }
                                strA0G2 = AbstractC10410d4.A0G("RequestStreamTermination", str5);
                                StringBuilder sbA0l = AnonymousClass000.A0l();
                                sbA0l.append(i3);
                                strValueOf = AnonymousClass002.A0m(", ", string2, sbA0l);
                            }
                            RequestStream.A01(abstractC05910Op2, requestStream2, strA0G2, strValueOf, j2);
                            requestStream2.A05.remove(Long.valueOf(j2));
                        } else {
                            String string3 = parcel.readString();
                            C12060fs.A0P(string3, 0);
                            long j3 = this.A00;
                            RequestStream requestStream3 = this.A01;
                            AbstractC05910Op abstractC05910Op3 = requestStream3.A03;
                            String str6 = this.A02;
                            if (str6 == null) {
                                str6 = "";
                            }
                            RequestStream.A01(abstractC05910Op3, requestStream3, AbstractC10410d4.A0G("RequestStreamLog", str6), string3, j3);
                        }
                        parcel2.writeNoException();
                        return true;
                    }
                    int i4 = parcel.readInt();
                    j = this.A00;
                    requestStream = this.A01;
                    abstractC05910Op = requestStream.A03;
                    String str7 = this.A02;
                    if (str7 == null) {
                        str7 = "";
                    }
                    strA0G = AbstractC10410d4.A0G("RequestStreamStatus", str7);
                    str = i4 != 1 ? i4 != 2 ? i4 != 3 ? "UnknownFlowStatus" : "stopped" : "started" : "accepted";
                }
                RequestStream.A01(abstractC05910Op, requestStream, strA0G, str, j);
                parcel2.writeNoException();
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(str2);
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public RequestStream$createStreamWithOverrides$1$newStream$1() {
        attachInterface(this, IStreamEventHandler.A00);
    }
}
