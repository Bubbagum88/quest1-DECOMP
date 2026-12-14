package com.oculus.assistant.platform.client;

import X.AbstractC04690cC;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass004;
import X.AnonymousClass027;
import X.C02940Rv;
import X.C04660c9;
import X.C04880cj;
import X.C05200dQ;
import X.C05460eD;
import X.C05680ej;
import X.C05740ep;
import X.C05930fM;
import X.C06360gV;
import X.C08Z;
import X.C09740po;
import X.C0AW;
import X.C0EC;
import X.C0Gs;
import X.C0LX;
import X.C0S9;
import X.C0TI;
import X.C0oD;
import X.RunnableC06250gE;
import android.os.Bundle;
import com.facebook.assistant.clientplatform.clientstate.AssistantErrorType;
import com.facebook.assistant.oacr.utils.StreamHandler;
import com.facebook.assistant.sdk.thrift.InteractionErrorMessage;
import com.facebook.hyperthrift.HyperThriftBase;
import java.io.DataOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.assistant.platform.client.OculusAudioInput$startListening$2", f = "OculusAudioInput.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
/* loaded from: classes2.dex */
public final class OculusAudioInput$startListening$2 extends AnonymousClass027 implements C08Z {
    public final /* synthetic */ StreamHandler $handler;
    public final /* synthetic */ String $interactionId;
    public /* synthetic */ Object L$0;
    public int label;
    public final /* synthetic */ C05460eD this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OculusAudioInput$startListening$2(StreamHandler streamHandler, C05460eD c05460eD, String str, C0Gs c0Gs) {
        super(2, c0Gs);
        this.this$0 = c05460eD;
        this.$handler = streamHandler;
        this.$interactionId = str;
    }

    @Override // X.C09C
    public final C0Gs create(Object obj, C0Gs c0Gs) {
        OculusAudioInput$startListening$2 oculusAudioInput$startListening$2 = new OculusAudioInput$startListening$2(this.$handler, this.this$0, this.$interactionId, c0Gs);
        oculusAudioInput$startListening$2.L$0 = obj;
        return oculusAudioInput$startListening$2;
    }

    @Override // X.C08Z
    public final /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
        return ((OculusAudioInput$startListening$2) create(obj, (C0Gs) obj2)).invokeSuspend(C0EC.A00);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r6v2, types: [java.lang.Object] */
    @Override // X.C09C
    public final Object invokeSuspend(Object obj) {
        AssistantErrorType assistantErrorType;
        int i;
        final RunnableC06250gE runnableC06250gE;
        if (this.label != 0) {
            throw AnonymousClass000.A0A("call to 'resume' before 'invoke' with coroutine");
        }
        C0AW.A00(obj);
        C0TI c0ti = (C0TI) this.L$0;
        C0LX.A0H("OculusAudioInput", "Starting to read audio");
        C05680ej c05680ej = this.this$0.A01;
        if (c05680ej != null) {
            synchronized (c05680ej) {
                c05680ej.A07.clear();
                if (c05680ej.A00 == null) {
                    RunnableC06250gE runnableC06250gE2 = new RunnableC06250gE(c05680ej);
                    c05680ej.A00 = runnableC06250gE2;
                    AtomicBoolean atomicBoolean = runnableC06250gE2.A01;
                    if (atomicBoolean.get()) {
                        atomicBoolean.set(false);
                        final C05680ej c05680ej2 = runnableC06250gE2.A02;
                        runnableC06250gE2.A00.add(new C0oD() { // from class: X.0jS
                            @Override // X.C0oD
                            public final boolean A5m() {
                                C05680ej.A00(C05680ej.this);
                                return true;
                            }
                        });
                    }
                    atomicBoolean.set(true);
                    runnableC06250gE2.A00.add(runnableC06250gE2.A02.A03);
                    new Thread(runnableC06250gE2).start();
                } else {
                    C0LX.A0D(c05680ej.A06, "LastAudioLogger", "Already recording %s");
                }
            }
        }
        while (C06360gV.A02(c0ti)) {
            try {
                ByteBuffer allocateDirect = ByteBuffer.allocateDirect(14400);
                C05740ep c05740ep = this.this$0.A02;
                if (c05740ep == null) {
                    C02940Rv.A0A("audioSource");
                    throw null;
                }
                final int read = c05740ep.read(allocateDirect.array(), 0, 14400);
                if (read <= 0) {
                    break;
                }
                allocateDirect.limit(read);
                C05680ej c05680ej3 = this.this$0.A01;
                if (c05680ej3 != null) {
                    byte[] array = allocateDirect.array();
                    RunnableC06250gE runnableC06250gE3 = c05680ej3.A00;
                    if (runnableC06250gE3 != null && runnableC06250gE3.A01.get() && (runnableC06250gE = c05680ej3.A00) != null) {
                        C05680ej c05680ej4 = runnableC06250gE.A02;
                        if (c05680ej4.A00 == null) {
                            C0LX.A0G("LastAudioLogger", "DataQueueThread is null");
                        } else {
                            final ByteBuffer allocate = ByteBuffer.allocate(read);
                            allocate.put(array, 0, read);
                            c05680ej4.A00.A00.add(new C0oD() { // from class: X.0ei
                                @Override // X.C0oD
                                public final boolean A5m() {
                                    C05680ej c05680ej5 = RunnableC06250gE.this.A02;
                                    synchronized (c05680ej5.A05) {
                                        try {
                                        } catch (IOException e) {
                                            C0LX.A0M("LastAudioLogger", "Failed writing to output stream.", e);
                                        }
                                        if (read % 2 != 0) {
                                            throw C0S9.A0P("Source data must be even to properly write out pcm data");
                                        }
                                        DataOutputStream dataOutputStream = c05680ej5.A02;
                                        if (dataOutputStream == null) {
                                            C0LX.A0G("LastAudioLogger", "DataOutputStream is null.");
                                        } else {
                                            dataOutputStream.write(allocate.array());
                                        }
                                    }
                                    return false;
                                }
                            });
                        }
                    }
                }
                if (this.this$0.A03 != null) {
                    int i2 = (read >> 1) << 1;
                    double d = 0.0d;
                    for (int i3 = 0; i3 < i2; i3 += 2) {
                        short s = (short) (((allocateDirect.get(i3 + 1) & 255) << 8) | (allocateDirect.get(i3) & 255));
                        d += s * s;
                    }
                    double d2 = 20;
                    double max = Math.max(Math.min(((d2 * Math.log10(Math.sqrt(d / (i2 >> 1)) / d2)) - 0.0d) / 40.0d, 1.0d), 0.0d);
                    C05460eD c05460eD = this.this$0;
                    if (!(max == c05460eD.A00)) {
                        c05460eD.A00 = max;
                        C04660c9 c04660c9 = c05460eD.A03;
                        if (c04660c9 != null) {
                            String str = c04660c9.A03;
                            C02940Rv.A07(str, 1);
                            Bundle A0C = C0S9.A0C();
                            A0C.putInt("micVolume", (int) (max * 100));
                            A0C.putString("interactionId", str);
                            C04880cj.A00(A0C, ((AbstractC04690cC) c04660c9).A06, "DictationMicVolumeMessage", ((AbstractC04690cC) c04660c9).A0A);
                        }
                    }
                }
                this.$handler.write(allocateDirect);
            } catch (IOException e) {
                C0LX.A0N("OculusAudioInput", "Exception when reading audio input", e);
                C09740po.A00.logError("mic_not_available_ioexception", e.getMessage());
                Object A02 = AnonymousClass002.A02("OculusAudioInput::Exception when reading audio input: ", e.getMessage());
                String message = e.getMessage();
                if (message != null && AnonymousClass004.A05(message, "mic is already occupied")) {
                    assistantErrorType = AssistantErrorType.MIC_ALREADY_OCCUPIED;
                    i = 9;
                } else {
                    assistantErrorType = AssistantErrorType.MIC_NOT_AVAILABLE;
                    i = 6;
                }
                C05200dQ.A00(assistantErrorType, this.$interactionId, A02);
                C05930fM c05930fM = C05930fM.A03;
                Object obj2 = this.$interactionId;
                if (obj2 == null) {
                    obj2 = HyperThriftBase.A02;
                }
                if (A02 == 0) {
                    A02 = HyperThriftBase.A02;
                }
                Object[] objArr = {obj2, A02, new Integer(i)};
                Object[] objArr2 = new Object[3];
                System.arraycopy(objArr, 0, objArr2, 0, 3);
                InteractionErrorMessage interactionErrorMessage = new InteractionErrorMessage();
                interactionErrorMessage.A02("com.facebook.assistant.sdk.thrift.InteractionErrorMessage", objArr2);
                c05930fM.A02(interactionErrorMessage);
            }
        }
        this.$handler.eos();
        C05680ej c05680ej5 = this.this$0.A01;
        if (c05680ej5 != null) {
            synchronized (c05680ej5) {
                RunnableC06250gE runnableC06250gE4 = c05680ej5.A00;
                if (runnableC06250gE4 != null) {
                    runnableC06250gE4.A01.set(false);
                    final C05680ej c05680ej6 = runnableC06250gE4.A02;
                    runnableC06250gE4.A00.add(new C0oD() { // from class: X.0jS
                        @Override // X.C0oD
                        public final boolean A5m() {
                            C05680ej.A00(C05680ej.this);
                            return true;
                        }
                    });
                    c05680ej5.A00 = null;
                }
            }
        }
        C0LX.A0H("OculusAudioInput", "Finished reading the audio input");
        return C0EC.A00;
    }
}
