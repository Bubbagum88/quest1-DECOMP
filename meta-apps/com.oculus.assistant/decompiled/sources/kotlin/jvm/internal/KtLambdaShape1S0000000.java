package kotlin.jvm.internal;

import X.AnonymousClass097;
import X.C02940Rv;
import X.C03120Tv;
import X.C03150Ty;
import X.C04G;
import X.C05840f6;
import X.C05900fI;
import X.C05950fV;
import X.C06090fs;
import X.C06400gZ;
import X.C07100iw;
import X.C09120ok;
import X.C09740po;
import X.C0EC;
import X.C0LX;
import X.C0R7;
import X.C0S9;
import X.C0SB;
import X.C0Z0;
import X.C0cP;
import X.C13941An;
import X.C16q;
import X.C17E;
import X.C18z;
import X.InterfaceC08320m2;
import X.RunnableC03140Tx;
import android.os.Handler;
import android.os.Looper;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.AssistantPanelManager;
import com.oculus.assistant.panel.components.FrameLayoutComponentBuilder;
import com.oculus.assistant.panel.components.Icon;
import com.oculus.assistant.panel.components.LinearLayoutComponentBuilder;
import com.oculus.assistant.panel.components.RemoteImageViewComponentBuilder;
import com.oculus.assistant.panel.components.TextComponentBuilder;
import java.util.Date;

/* loaded from: classes2.dex */
public class KtLambdaShape1S0000000 extends C04G implements AnonymousClass097 {
    public final int A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape1S0000000(int i) {
        super(0);
        this.A00 = i;
    }

    @Override // X.AnonymousClass097
    public final /* bridge */ /* synthetic */ Object invoke() {
        switch (this.A00) {
            case 0:
                final QuickPerformanceLogger quickPerformanceLogger = QuickPerformanceLoggerProvider.A00;
                if (quickPerformanceLogger == null) {
                    quickPerformanceLogger = null;
                }
                if (quickPerformanceLogger == null) {
                    C0LX.A0H("SmartCommsLogger", "QPL not initialized, there will be no logs");
                    return C07100iw.A00;
                }
                C0LX.A0H("SmartCommsLogger", "QPL initialized, there will be logs");
                return new InterfaceC08320m2(quickPerformanceLogger) { // from class: X.0dX
                    public final QuickPerformanceLogger A00;

                    @Override // X.InterfaceC08320m2
                    public final void markerAnnotate(int i, int i2, String str, double d) {
                        C02940Rv.A07(str, 2);
                        this.A00.markerAnnotate(i, i2, str, d);
                    }

                    @Override // X.InterfaceC08320m2
                    public final void markerPoint(int i, int i2, String str) {
                        C02940Rv.A07(str, 2);
                        this.A00.markerPoint(i, i2, str);
                    }

                    @Override // X.InterfaceC08320m2
                    public final void markerEnd(int i, int i2, short s) {
                        this.A00.markerEnd(i, i2, s);
                    }

                    @Override // X.InterfaceC08320m2
                    public final void markerStart(int i, int i2) {
                        this.A00.markerStart(i, i2);
                    }

                    {
                        this.A00 = quickPerformanceLogger;
                    }

                    @Override // X.InterfaceC08320m2
                    public final QuickPerformanceLogger A30() {
                        return this.A00;
                    }

                    @Override // X.InterfaceC08320m2
                    public final void markerAnnotate(int i, int i2, String str, String str2) {
                        C02940Rv.A07(str, 2);
                        C02940Rv.A07(str2, 3);
                        this.A00.markerAnnotate(i, i2, str, str2);
                    }

                    @Override // X.InterfaceC08320m2
                    public final void markerAnnotate(int i, int i2, String str, int i3) {
                        C02940Rv.A07(str, 2);
                        this.A00.markerAnnotate(i, i2, str, i3);
                    }

                    @Override // X.InterfaceC08320m2
                    public final void markerAnnotate(int i, int i2, String str, boolean z) {
                        C02940Rv.A07(str, 2);
                        this.A00.markerAnnotate(i, i2, str, z);
                    }
                };
            case 1:
                C06090fs.A00 = C09120ok.A00;
                C06400gZ c06400gZ = new C06400gZ();
                c06400gZ.A00 = 1;
                c06400gZ.A05 = "SmartCommsHandler";
                return c06400gZ.A01();
            case 2:
                return new C0cP();
            case 3:
                C05900fI c05900fI = new C05900fI(C0S9.A06());
                c05900fI.A00();
                return c05900fI;
            case 4:
                C0R7.A05("voicesdk_jni");
                return new C05950fV();
            case 5:
                C17E c17e = new C17E(null);
                C18z c18z = C18z.FAIL_ON_UNKNOWN_PROPERTIES;
                C13941An c13941An = c17e._deserializationConfig;
                int i = c13941An._deserFeatures;
                int mask = (c18z.getMask() ^ (-1)) & i;
                c17e._deserializationConfig = mask == i ? c13941An : new C13941An(c13941An, c13941An._mapperFeatures, mask);
                return new C16q(c17e);
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                C0R7.A05("simplejni");
                C0R7.A05("voicesdk_jni");
                return new C05840f6();
            case 7:
                C0SB.A01(C09740po.A00, "feedbackdialog: user ignored");
                AssistantPanelManager.A02();
                break;
            case 8:
                C0SB.A01(C09740po.A00, "feedbackdialog: dialog shown");
                AssistantPanelManager.A05(AssistantPanelManager.A0A, new C0Z0() { // from class: X.0WZ
                    {
                        this.A0A = "feedback-dialog";
                        this.A0D = "RESPONDING";
                        C0Z0.A01(this, (int) 5000);
                        FrameLayoutComponentBuilder frameLayoutComponentBuilder = new FrameLayoutComponentBuilder();
                        frameLayoutComponentBuilder.width = -1;
                        frameLayoutComponentBuilder.height = -1;
                        LinearLayoutComponentBuilder linearLayoutComponentBuilder = new LinearLayoutComponentBuilder();
                        linearLayoutComponentBuilder.width = -2;
                        linearLayoutComponentBuilder.height = -1;
                        linearLayoutComponentBuilder.orientation = 1;
                        linearLayoutComponentBuilder.setLayoutGravity((Integer) 1);
                        LinearLayoutComponentBuilder linearLayoutComponentBuilder2 = new LinearLayoutComponentBuilder();
                        linearLayoutComponentBuilder2.orientation = 0;
                        linearLayoutComponentBuilder2.width = -2;
                        int i2 = 1;
                        do {
                            FrameLayoutComponentBuilder frameLayoutComponentBuilder2 = new FrameLayoutComponentBuilder();
                            C0S9.A14(frameLayoutComponentBuilder2, 35);
                            frameLayoutComponentBuilder2.height = -2;
                            RemoteImageViewComponentBuilder remoteImageViewComponentBuilder = new RemoteImageViewComponentBuilder(new Icon("star", R.drawable.star_outline_24_3, Icon.ASSISTANT_PACKAGE));
                            remoteImageViewComponentBuilder.id = AnonymousClass002.A01("star", i2);
                            C0S9.A13(remoteImageViewComponentBuilder, 30);
                            frameLayoutComponentBuilder2.addComponentBuilder(remoteImageViewComponentBuilder);
                            linearLayoutComponentBuilder2.addComponentBuilder(frameLayoutComponentBuilder2);
                            i2++;
                        } while (i2 < 6);
                        linearLayoutComponentBuilder.addComponentBuilder(linearLayoutComponentBuilder2);
                        TextComponentBuilder textComponentBuilder = new TextComponentBuilder(C0Hx.A00().getResources().getString(R.string.assistant_feedback_title));
                        textComponentBuilder.width = -2;
                        textComponentBuilder.setLayoutGravity((Integer) 1);
                        textComponentBuilder.textStyle = "body2-secondary";
                        linearLayoutComponentBuilder.addComponentBuilder(textComponentBuilder);
                        frameLayoutComponentBuilder.addComponentBuilder(linearLayoutComponentBuilder);
                        this.A02 = frameLayoutComponentBuilder;
                    }
                });
                C03150Ty.A02 = new Date();
                C03120Tv c03120Tv = new C03120Tv();
                C03150Ty.A00 = c03120Tv;
                KtLambdaShape1S0000000 ktLambdaShape1S0000000 = new KtLambdaShape1S0000000(7);
                Looper mainLooper = Looper.getMainLooper();
                C02940Rv.A03(mainLooper);
                Handler handler = new Handler(mainLooper);
                c03120Tv.A00 = handler;
                handler.postDelayed(new RunnableC03140Tx(ktLambdaShape1S0000000), 5000L);
                c03120Tv.A01 = true;
                break;
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                return C0S9.A0Z();
            default:
                return null;
        }
        return C0EC.A00;
    }
}
