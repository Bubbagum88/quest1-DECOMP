package com.facebook.react.panelapp.requeststream;

import X.AbstractC05910Op;
import X.AbstractC11420ej;
import X.AbstractC11960fg;
import X.AbstractC18380sp;
import X.AbstractC29491bX;
import X.AbstractC30761dm;
import X.AbstractC30911e2;
import X.AbstractC30941e5;
import X.AbstractC31141eW;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AbstractC32651hE;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass130;
import X.C11970fh;
import X.C12060fs;
import X.C13130i1;
import X.C17580r3;
import X.C19680vL;
import X.C1VU;
import X.C2O2;
import X.C2RN;
import X.C31781fj;
import X.ExecutorC32081gG;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC17570r2;
import android.os.IBinder;
import android.os.Parcel;
import android.os.RemoteException;
import android.util.Log;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.module.annotations.ReactModule;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.presence.realtimeinfra.AuthInfo;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.realtimeinfra.IStream;
import com.oculus.presence.realtimeinfra.IStream$Stub$Proxy;
import java.nio.charset.Charset;
import java.nio.charset.StandardCharsets;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.json.JSONException;

@ReactModule(name = "RequestStream")
/* loaded from: classes.dex */
public final class RequestStream extends AbstractC18380sp {
    public SettableFuture<IRequestStreamService> A00;
    public C19680vL A01;
    public long A02;
    public final AbstractC05910Op A03;
    public final Map<Long, Boolean> A04;
    public final Map<Long, IStream> A05;
    public final InterfaceC17570r2<AuthInfo> A06;
    public final InterfaceC11790fN A07;
    public volatile boolean A08;

    @DebugMetadata(c = "com.facebook.react.panelapp.requeststream.RequestStream$cancel$1", f = "RequestStream.kt", l = {}, m = "invokeSuspend", v = 2)
    /* renamed from: com.facebook.react.panelapp.requeststream.RequestStream$cancel$1, reason: invalid class name */
    public final class AnonymousClass1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
        public final /* synthetic */ long $id;
        public final /* synthetic */ double $streamId;
        public int label;
        public final /* synthetic */ RequestStream this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (DLcom/facebook/react/panelapp/requeststream/RequestStream;JLX/0qF<-Lcom/facebook/react/panelapp/requeststream/RequestStream$cancel$1;>;)V */
        public AnonymousClass1(RequestStream requestStream, InterfaceC17170qF interfaceC17170qF, double d, long j) {
            super(interfaceC17170qF, 2);
            this.$streamId = d;
            this.this$0 = requestStream;
            this.$id = j;
        }

        @Override // X.AbstractC31141eW
        public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
            return new AnonymousClass1(this.this$0, interfaceC17170qF, this.$streamId, this.$id);
        }

        @Override // X.C2O2
        public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
            return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
        }
    }

    @DebugMetadata(c = "com.facebook.react.panelapp.requeststream.RequestStream$createStreamWithOverrides$1", f = "RequestStream.kt", l = {156}, m = "invokeSuspend", v = 2)
    /* renamed from: com.facebook.react.panelapp.requeststream.RequestStream$createStreamWithOverrides$1, reason: invalid class name and case insensitive filesystem */
    public final class C52661 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
        public final /* synthetic */ String $body;
        public final /* synthetic */ String $customEventId;
        public final /* synthetic */ long $finalStreamId;
        public final /* synthetic */ String $headers;
        public final /* synthetic */ String $instrumentationData;
        public int label;
        public final /* synthetic */ RequestStream this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Lcom/facebook/react/panelapp/requeststream/RequestStream;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/0qF<-Lcom/facebook/react/panelapp/requeststream/RequestStream$createStreamWithOverrides$1;>;)V */
        public C52661(RequestStream requestStream, String str, String str2, String str3, String str4, InterfaceC17170qF interfaceC17170qF, long j) {
            super(interfaceC17170qF, 2);
            this.$finalStreamId = j;
            this.$customEventId = str;
            this.this$0 = requestStream;
            this.$instrumentationData = str2;
            this.$headers = str3;
            this.$body = str4;
        }

        @Override // X.AbstractC31141eW
        public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
            long j = this.$finalStreamId;
            return new C52661(this.this$0, this.$customEventId, this.$instrumentationData, this.$headers, this.$body, interfaceC17170qF, j);
        }

        @Override // X.C2O2
        public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
            return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RequestStream(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        this.A03 = abstractC05910Op;
        this.A05 = AnonymousClass000.A10();
        this.A04 = AnonymousClass000.A10();
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        C11970fh c11970fhA01 = AbstractC11960fg.A01(AbstractC32651hE.A02(ExecutorC32081gG.A01, new C13130i1(null)));
        this.A07 = c11970fhA01;
        AnonymousClass130 anonymousClass130 = new AnonymousClass130(this, null, 14);
        C31781fj c31781fj = C31781fj.A00;
        Integer num = C1VU.A00;
        C17580r3 c17580r3 = new C17580r3(AbstractC30941e5.A01(c31781fj, c11970fhA01));
        AbstractC30761dm.A00(c17580r3, c17580r3, anonymousClass130);
        this.A06 = c17580r3;
        this.A00 = new SettableFuture<>();
        AbstractC30911e2.A01(num, c31781fj, new AnonymousClass130(this, null, 13), c11970fhA01);
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x009f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.facebook.react.panelapp.requeststream.RequestStream r13, X.InterfaceC17170qF r14) {
        /*
            Method dump skipped, instructions count: 244
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.requeststream.RequestStream.A00(com.facebook.react.panelapp.requeststream.RequestStream, X.0qF):java.lang.Object");
    }

    public static final void A01(AbstractC05910Op abstractC05910Op, RequestStream requestStream, String str, String str2, double d) {
        if (requestStream.A08) {
            return;
        }
        try {
            WritableNativeArray writableNativeArray = new WritableNativeArray();
            writableNativeArray.pushString(String.valueOf((long) d));
            writableNativeArray.pushString(str2);
            abstractC05910Op.A0G(str, writableNativeArray);
        } catch (Exception e) {
            Log.e("RequestStream", "Error emitting event after teardown", e);
        }
    }

    public static final void A02(IStream iStream) {
        try {
            IBinder iBinderAsBinder = iStream.asBinder();
            if (iBinderAsBinder == null || !iBinderAsBinder.isBinderAlive()) {
                return;
            }
            IStream$Stub$Proxy iStream$Stub$Proxy = (IStream$Stub$Proxy) iStream;
            Parcel parcelObtain = Parcel.obtain();
            Parcel parcelObtain2 = Parcel.obtain();
            try {
                parcelObtain.writeInterfaceToken(IStream.A00);
                if (!AnonymousClass001.A1U(iStream$Stub$Proxy.A00, parcelObtain, parcelObtain2, 1)) {
                    throw new RemoteException("Method cancel is unimplemented.");
                }
                parcelObtain2.readException();
            } finally {
                parcelObtain2.recycle();
                parcelObtain.recycle();
            }
        } catch (Exception e) {
            Log.e("RequestStream", "Error cancelling stream", e);
        }
    }

    @Override // X.AbstractC18380sp
    public final void amend(double d, String str) {
        byte[] bytes;
        IStream iStream = this.A05.get(Long.valueOf((long) d));
        if (iStream != null) {
            if (str != null) {
                Charset charset = StandardCharsets.UTF_8;
                C12060fs.A0M(charset);
                bytes = str.getBytes(charset);
            } else {
                bytes = null;
            }
            iStream.A1z(bytes);
        }
    }

    @Override // X.AbstractC18380sp
    public final void amendWithAck(double d, String str) {
        byte[] bytes;
        IStream iStream = this.A05.get(Long.valueOf((long) d));
        if (iStream != null) {
            if (str != null) {
                Charset charset = StandardCharsets.UTF_8;
                C12060fs.A0M(charset);
                bytes = str.getBytes(charset);
            } else {
                bytes = null;
            }
            iStream.A1z(bytes);
        }
    }

    @Override // X.AbstractC18380sp
    public final void cancel(double d) {
        long j = (long) d;
        this.A04.replace(Long.valueOf(j), AnonymousClass001.A0U());
        AbstractC30911e2.A03(new AnonymousClass1(this, null, d, j), this.A07);
    }

    @Override // X.AbstractC18380sp
    public final double createStream(String str, String str2, String str3) {
        return createStreamWithOverrides(str, str2, str3, null);
    }

    @Override // X.AbstractC18380sp
    public final double createStreamWithOverrides(String str, String str2, String str3, ReadableMap readableMap) {
        long j = this.A02 + 1;
        this.A02 = j;
        String string = null;
        if (readableMap != null && readableMap.hasKey("customEventId")) {
            string = readableMap.getString("customEventId");
        }
        AnonymousClass001.A1H(Long.valueOf(j), this.A04, false);
        AbstractC30911e2.A03(new C52661(this, string, str3, str, str2, null, j), this.A07);
        return j;
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() throws JSONException {
        this.A08 = true;
        AbstractC11960fg.A02(this.A07);
        this.A04.clear();
        Map<Long, IStream> map = this.A05;
        List listA0F = AbstractC11420ej.A0F(map.values());
        map.clear();
        Iterator it = listA0F.iterator();
        while (it.hasNext()) {
            A02((IStream) it.next());
        }
        this.A00 = null;
        C19680vL c19680vL = this.A01;
        if (c19680vL != null) {
            c19680vL.A02();
        }
        this.A01 = null;
    }
}
