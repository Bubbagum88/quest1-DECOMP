package kotlin;

import com.oculus.live.CastDataChannelProtocol;
import java.io.IOException;
import java.io.ObjectStreamException;
import java.io.Serializable;
import java.lang.reflect.InvocationTargetException;
import java.util.Collections;

/* renamed from: X.2YE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YE implements Serializable {
    public static final long serialVersionUID = 0;
    public byte[] asBytes;
    public String messageClassName;

    public Object readResolve() throws ObjectStreamException, C11972Yx {
        try {
            C2YF c2yf = (C2YF) Class.forName(this.messageClassName).getMethod("newBuilder", new Class[0]).invoke(null, new Object[0]);
            byte[] bArr = this.asBytes;
            int length = bArr.length;
            try {
                C2YT c2yt = new C2YT(length, bArr);
                try {
                    c2yt.A09(length);
                    C2YR c2yr = C2YR.A01;
                    boolean z = c2yf instanceof CastDataChannelProtocol.Vector3f.Builder;
                    try {
                        if (z) {
                            CastDataChannelProtocol.Vector3f.Builder builder = (CastDataChannelProtocol.Vector3f.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.Vector3f vector3fA66 = CastDataChannelProtocol.Vector3f.PARSER.A66(c2yt, c2yr);
                                if (vector3fA66 != null) {
                                    builder.A01(vector3fA66);
                                }
                            } catch (C11972Yx e) {
                                CastDataChannelProtocol.Vector3f vector3f = (CastDataChannelProtocol.Vector3f) e.unfinishedMessage;
                                try {
                                    throw e;
                                } catch (Throwable th) {
                                    if (vector3f == null) {
                                        throw th;
                                    }
                                    builder.A01(vector3f);
                                    throw th;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder) {
                            CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder builder2 = (CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamVRRecenterTransformEvent vRCamVRRecenterTransformEventA66 = CastDataChannelProtocol.VRCamVRRecenterTransformEvent.PARSER.A66(c2yt, c2yr);
                                if (vRCamVRRecenterTransformEventA66 != null) {
                                    CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder.A03(builder2, vRCamVRRecenterTransformEventA66);
                                }
                            } catch (C11972Yx e2) {
                                CastDataChannelProtocol.VRCamVRRecenterTransformEvent vRCamVRRecenterTransformEvent = (CastDataChannelProtocol.VRCamVRRecenterTransformEvent) e2.unfinishedMessage;
                                try {
                                    throw e2;
                                } catch (Throwable th2) {
                                    if (vRCamVRRecenterTransformEvent == null) {
                                        throw th2;
                                    }
                                    CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder.A03(builder2, vRCamVRRecenterTransformEvent);
                                    throw th2;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder) {
                            CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder builder3 = (CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamUpdateCurrentModeRequest vRCamUpdateCurrentModeRequestA66 = CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.PARSER.A66(c2yt, c2yr);
                                if (vRCamUpdateCurrentModeRequestA66 != null) {
                                    CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder.A03(builder3, vRCamUpdateCurrentModeRequestA66);
                                }
                            } catch (C11972Yx e3) {
                                CastDataChannelProtocol.VRCamUpdateCurrentModeRequest vRCamUpdateCurrentModeRequest = (CastDataChannelProtocol.VRCamUpdateCurrentModeRequest) e3.unfinishedMessage;
                                try {
                                    throw e3;
                                } catch (Throwable th3) {
                                    if (vRCamUpdateCurrentModeRequest == null) {
                                        throw th3;
                                    }
                                    CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder.A03(builder3, vRCamUpdateCurrentModeRequest);
                                    throw th3;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder) {
                            CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder builder4 = (CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamReportSupportedModesEvent vRCamReportSupportedModesEventA66 = CastDataChannelProtocol.VRCamReportSupportedModesEvent.PARSER.A66(c2yt, c2yr);
                                if (vRCamReportSupportedModesEventA66 != null) {
                                    CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder.A03(builder4, vRCamReportSupportedModesEventA66);
                                }
                            } catch (C11972Yx e4) {
                                CastDataChannelProtocol.VRCamReportSupportedModesEvent vRCamReportSupportedModesEvent = (CastDataChannelProtocol.VRCamReportSupportedModesEvent) e4.unfinishedMessage;
                                try {
                                    throw e4;
                                } catch (Throwable th4) {
                                    if (vRCamReportSupportedModesEvent == null) {
                                        throw th4;
                                    }
                                    CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder.A03(builder4, vRCamReportSupportedModesEvent);
                                    throw th4;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder) {
                            CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder builder5 = (CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamReportCurrentModeEvent vRCamReportCurrentModeEventA66 = CastDataChannelProtocol.VRCamReportCurrentModeEvent.PARSER.A66(c2yt, c2yr);
                                if (vRCamReportCurrentModeEventA66 != null) {
                                    CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder.A03(builder5, vRCamReportCurrentModeEventA66);
                                }
                            } catch (C11972Yx e5) {
                                CastDataChannelProtocol.VRCamReportCurrentModeEvent vRCamReportCurrentModeEvent = (CastDataChannelProtocol.VRCamReportCurrentModeEvent) e5.unfinishedMessage;
                                try {
                                    throw e5;
                                } catch (Throwable th5) {
                                    if (vRCamReportCurrentModeEvent == null) {
                                        throw th5;
                                    }
                                    CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder.A03(builder5, vRCamReportCurrentModeEvent);
                                    throw th5;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamControllerPoseResponse.Builder) {
                            CastDataChannelProtocol.VRCamControllerPoseResponse.Builder builder6 = (CastDataChannelProtocol.VRCamControllerPoseResponse.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamControllerPoseResponse vRCamControllerPoseResponseA66 = CastDataChannelProtocol.VRCamControllerPoseResponse.PARSER.A66(c2yt, c2yr);
                                if (vRCamControllerPoseResponseA66 != null) {
                                    CastDataChannelProtocol.VRCamControllerPoseResponse.Builder.A03(builder6, vRCamControllerPoseResponseA66);
                                }
                            } catch (C11972Yx e6) {
                                CastDataChannelProtocol.VRCamControllerPoseResponse vRCamControllerPoseResponse = (CastDataChannelProtocol.VRCamControllerPoseResponse) e6.unfinishedMessage;
                                try {
                                    throw e6;
                                } catch (Throwable th6) {
                                    if (vRCamControllerPoseResponse == null) {
                                        throw th6;
                                    }
                                    CastDataChannelProtocol.VRCamControllerPoseResponse.Builder.A03(builder6, vRCamControllerPoseResponse);
                                    throw th6;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamCapabilityResponse.Builder) {
                            CastDataChannelProtocol.VRCamCapabilityResponse.Builder builder7 = (CastDataChannelProtocol.VRCamCapabilityResponse.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamCapabilityResponse vRCamCapabilityResponseA66 = CastDataChannelProtocol.VRCamCapabilityResponse.PARSER.A66(c2yt, c2yr);
                                if (vRCamCapabilityResponseA66 != null) {
                                    CastDataChannelProtocol.VRCamCapabilityResponse.Builder.A04(builder7, vRCamCapabilityResponseA66);
                                }
                            } catch (C11972Yx e7) {
                                CastDataChannelProtocol.VRCamCapabilityResponse vRCamCapabilityResponse = (CastDataChannelProtocol.VRCamCapabilityResponse) e7.unfinishedMessage;
                                try {
                                    throw e7;
                                } catch (Throwable th7) {
                                    if (vRCamCapabilityResponse == null) {
                                        throw th7;
                                    }
                                    CastDataChannelProtocol.VRCamCapabilityResponse.Builder.A04(builder7, vRCamCapabilityResponse);
                                    throw th7;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamCapabilityRequest.Builder) {
                            CastDataChannelProtocol.VRCamCapabilityRequest.Builder builder8 = (CastDataChannelProtocol.VRCamCapabilityRequest.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamCapabilityRequest vRCamCapabilityRequestA66 = CastDataChannelProtocol.VRCamCapabilityRequest.PARSER.A66(c2yt, c2yr);
                                if (vRCamCapabilityRequestA66 != null) {
                                    CastDataChannelProtocol.VRCamCapabilityRequest.Builder.A03(builder8, vRCamCapabilityRequestA66);
                                }
                            } catch (C11972Yx e8) {
                                CastDataChannelProtocol.VRCamCapabilityRequest vRCamCapabilityRequest = (CastDataChannelProtocol.VRCamCapabilityRequest) e8.unfinishedMessage;
                                try {
                                    throw e8;
                                } catch (Throwable th8) {
                                    if (vRCamCapabilityRequest == null) {
                                        throw th8;
                                    }
                                    CastDataChannelProtocol.VRCamCapabilityRequest.Builder.A03(builder8, vRCamCapabilityRequest);
                                    throw th8;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder) {
                            CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder builder9 = (CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamCameraIntrinsicsCommand vRCamCameraIntrinsicsCommandA66 = CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.PARSER.A66(c2yt, c2yr);
                                if (vRCamCameraIntrinsicsCommandA66 != null) {
                                    CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder.A03(builder9, vRCamCameraIntrinsicsCommandA66);
                                }
                            } catch (C11972Yx e9) {
                                CastDataChannelProtocol.VRCamCameraIntrinsicsCommand vRCamCameraIntrinsicsCommand = (CastDataChannelProtocol.VRCamCameraIntrinsicsCommand) e9.unfinishedMessage;
                                try {
                                    throw e9;
                                } catch (Throwable th9) {
                                    if (vRCamCameraIntrinsicsCommand == null) {
                                        throw th9;
                                    }
                                    CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder.A03(builder9, vRCamCameraIntrinsicsCommand);
                                    throw th9;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder) {
                            CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder builder10 = (CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.VRCamCameraExtrinsicsCommand vRCamCameraExtrinsicsCommandA66 = CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.PARSER.A66(c2yt, c2yr);
                                if (vRCamCameraExtrinsicsCommandA66 != null) {
                                    CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder.A03(builder10, vRCamCameraExtrinsicsCommandA66);
                                }
                            } catch (C11972Yx e10) {
                                CastDataChannelProtocol.VRCamCameraExtrinsicsCommand vRCamCameraExtrinsicsCommand = (CastDataChannelProtocol.VRCamCameraExtrinsicsCommand) e10.unfinishedMessage;
                                try {
                                    throw e10;
                                } catch (Throwable th10) {
                                    if (vRCamCameraExtrinsicsCommand == null) {
                                        throw th10;
                                    }
                                    CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder.A03(builder10, vRCamCameraExtrinsicsCommand);
                                    throw th10;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.Transformf.Builder) {
                            CastDataChannelProtocol.Transformf.Builder builder11 = (CastDataChannelProtocol.Transformf.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.Transformf transformfA66 = CastDataChannelProtocol.Transformf.PARSER.A66(c2yt, c2yr);
                                if (transformfA66 != null) {
                                    builder11.A01(transformfA66);
                                }
                            } catch (C11972Yx e11) {
                                CastDataChannelProtocol.Transformf transformf = (CastDataChannelProtocol.Transformf) e11.unfinishedMessage;
                                try {
                                    throw e11;
                                } catch (Throwable th11) {
                                    if (transformf == null) {
                                        throw th11;
                                    }
                                    builder11.A01(transformf);
                                    throw th11;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.Sizei.Builder) {
                            CastDataChannelProtocol.Sizei.Builder builder12 = (CastDataChannelProtocol.Sizei.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.Sizei sizeiA66 = CastDataChannelProtocol.Sizei.PARSER.A66(c2yt, c2yr);
                                if (sizeiA66 != null) {
                                    builder12.A01(sizeiA66);
                                }
                            } catch (C11972Yx e12) {
                                CastDataChannelProtocol.Sizei sizei = (CastDataChannelProtocol.Sizei) e12.unfinishedMessage;
                                try {
                                    throw e12;
                                } catch (Throwable th12) {
                                    if (sizei == null) {
                                        throw th12;
                                    }
                                    builder12.A01(sizei);
                                    throw th12;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.Quaternionf.Builder) {
                            CastDataChannelProtocol.Quaternionf.Builder builder13 = (CastDataChannelProtocol.Quaternionf.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.Quaternionf quaternionfA66 = CastDataChannelProtocol.Quaternionf.PARSER.A66(c2yt, c2yr);
                                if (quaternionfA66 != null) {
                                    builder13.A01(quaternionfA66);
                                }
                            } catch (C11972Yx e13) {
                                CastDataChannelProtocol.Quaternionf quaternionf = (CastDataChannelProtocol.Quaternionf) e13.unfinishedMessage;
                                try {
                                    throw e13;
                                } catch (Throwable th13) {
                                    if (quaternionf == null) {
                                        throw th13;
                                    }
                                    builder13.A01(quaternionf);
                                    throw th13;
                                }
                            }
                        } else if (c2yf instanceof CastDataChannelProtocol.Posef.Builder) {
                            CastDataChannelProtocol.Posef.Builder builder14 = (CastDataChannelProtocol.Posef.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.Posef posefA66 = CastDataChannelProtocol.Posef.PARSER.A66(c2yt, c2yr);
                                if (posefA66 != null) {
                                    builder14.A01(posefA66);
                                }
                            } catch (C11972Yx e14) {
                                CastDataChannelProtocol.Posef posef = (CastDataChannelProtocol.Posef) e14.unfinishedMessage;
                                try {
                                    throw e14;
                                } catch (Throwable th14) {
                                    if (posef == null) {
                                        throw th14;
                                    }
                                    builder14.A01(posef);
                                    throw th14;
                                }
                            }
                        } else {
                            CastDataChannelProtocol.FOVf.Builder builder15 = (CastDataChannelProtocol.FOVf.Builder) c2yf;
                            try {
                                CastDataChannelProtocol.FOVf fOVfA66 = CastDataChannelProtocol.FOVf.PARSER.A66(c2yt, c2yr);
                                if (fOVfA66 != null) {
                                    builder15.A01(fOVfA66);
                                }
                            } catch (C11972Yx e15) {
                                CastDataChannelProtocol.FOVf fOVf = (CastDataChannelProtocol.FOVf) e15.unfinishedMessage;
                                try {
                                    throw e15;
                                } catch (Throwable th15) {
                                    if (fOVf == null) {
                                        throw th15;
                                    }
                                    builder15.A01(fOVf);
                                    throw th15;
                                }
                            }
                        }
                        c2yt.A0B(0);
                        if (z) {
                            return ((CastDataChannelProtocol.Vector3f.Builder) c2yf).A00();
                        }
                        if (c2yf instanceof CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder) {
                            CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder builder16 = (CastDataChannelProtocol.VRCamVRRecenterTransformEvent.Builder) c2yf;
                            CastDataChannelProtocol.VRCamVRRecenterTransformEvent vRCamVRRecenterTransformEvent2 = new CastDataChannelProtocol.VRCamVRRecenterTransformEvent(builder16);
                            boolean zA1a = C08520qb.A1a(builder16.bitField0_);
                            vRCamVRRecenterTransformEvent2.transform_ = builder16.transform_;
                            vRCamVRRecenterTransformEvent2.bitField0_ = zA1a ? 1 : 0;
                            return vRCamVRRecenterTransformEvent2;
                        }
                        if (c2yf instanceof CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder) {
                            CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder builder17 = (CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.Builder) c2yf;
                            CastDataChannelProtocol.VRCamUpdateCurrentModeRequest vRCamUpdateCurrentModeRequest2 = new CastDataChannelProtocol.VRCamUpdateCurrentModeRequest(builder17);
                            boolean zA1a2 = C08520qb.A1a(builder17.bitField0_);
                            vRCamUpdateCurrentModeRequest2.mode_ = builder17.mode_;
                            vRCamUpdateCurrentModeRequest2.bitField0_ = zA1a2 ? 1 : 0;
                            return vRCamUpdateCurrentModeRequest2;
                        }
                        if (c2yf instanceof CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder) {
                            CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder builder18 = (CastDataChannelProtocol.VRCamReportSupportedModesEvent.Builder) c2yf;
                            CastDataChannelProtocol.VRCamReportSupportedModesEvent vRCamReportSupportedModesEvent2 = new CastDataChannelProtocol.VRCamReportSupportedModesEvent(builder18);
                            if ((builder18.bitField0_ & 1) == 1) {
                                builder18.modes_ = Collections.unmodifiableList(builder18.modes_);
                                builder18.bitField0_ &= -2;
                            }
                            vRCamReportSupportedModesEvent2.modes_ = builder18.modes_;
                            return vRCamReportSupportedModesEvent2;
                        }
                        if (c2yf instanceof CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder) {
                            CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder builder19 = (CastDataChannelProtocol.VRCamReportCurrentModeEvent.Builder) c2yf;
                            CastDataChannelProtocol.VRCamReportCurrentModeEvent vRCamReportCurrentModeEvent2 = new CastDataChannelProtocol.VRCamReportCurrentModeEvent(builder19);
                            boolean zA1a3 = C08520qb.A1a(builder19.bitField0_);
                            vRCamReportCurrentModeEvent2.mode_ = builder19.mode_;
                            vRCamReportCurrentModeEvent2.bitField0_ = zA1a3 ? 1 : 0;
                            return vRCamReportCurrentModeEvent2;
                        }
                        if (c2yf instanceof CastDataChannelProtocol.VRCamControllerPoseResponse.Builder) {
                            CastDataChannelProtocol.VRCamControllerPoseResponse.Builder builder20 = (CastDataChannelProtocol.VRCamControllerPoseResponse.Builder) c2yf;
                            CastDataChannelProtocol.VRCamControllerPoseResponse vRCamControllerPoseResponse2 = new CastDataChannelProtocol.VRCamControllerPoseResponse(builder20);
                            int i = builder20.bitField0_;
                            boolean zA02 = C2YF.A02(i);
                            vRCamControllerPoseResponse2.left_ = builder20.left_;
                            int iA00 = C2YF.A00(i, zA02 ? 1 : 0);
                            vRCamControllerPoseResponse2.right_ = builder20.right_;
                            vRCamControllerPoseResponse2.bitField0_ = iA00;
                            return vRCamControllerPoseResponse2;
                        }
                        if (c2yf instanceof CastDataChannelProtocol.VRCamCapabilityResponse.Builder) {
                            return CastDataChannelProtocol.VRCamCapabilityResponse.Builder.A03((CastDataChannelProtocol.VRCamCapabilityResponse.Builder) c2yf);
                        }
                        if (c2yf instanceof CastDataChannelProtocol.VRCamCapabilityRequest.Builder) {
                            CastDataChannelProtocol.VRCamCapabilityRequest.Builder builder21 = (CastDataChannelProtocol.VRCamCapabilityRequest.Builder) c2yf;
                            CastDataChannelProtocol.VRCamCapabilityRequest vRCamCapabilityRequest2 = new CastDataChannelProtocol.VRCamCapabilityRequest(builder21);
                            boolean zA1a4 = C08520qb.A1a(builder21.bitField0_);
                            vRCamCapabilityRequest2.mmrcCapable_ = builder21.mmrcCapable_;
                            vRCamCapabilityRequest2.bitField0_ = zA1a4 ? 1 : 0;
                            return vRCamCapabilityRequest2;
                        }
                        if (!(c2yf instanceof CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder)) {
                            if (!(c2yf instanceof CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder)) {
                                return c2yf instanceof CastDataChannelProtocol.Transformf.Builder ? ((CastDataChannelProtocol.Transformf.Builder) c2yf).A00() : c2yf instanceof CastDataChannelProtocol.Sizei.Builder ? ((CastDataChannelProtocol.Sizei.Builder) c2yf).A00() : c2yf instanceof CastDataChannelProtocol.Quaternionf.Builder ? ((CastDataChannelProtocol.Quaternionf.Builder) c2yf).A00() : c2yf instanceof CastDataChannelProtocol.Posef.Builder ? ((CastDataChannelProtocol.Posef.Builder) c2yf).A00() : ((CastDataChannelProtocol.FOVf.Builder) c2yf).A00();
                            }
                            CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder builder22 = (CastDataChannelProtocol.VRCamCameraExtrinsicsCommand.Builder) c2yf;
                            CastDataChannelProtocol.VRCamCameraExtrinsicsCommand vRCamCameraExtrinsicsCommand2 = new CastDataChannelProtocol.VRCamCameraExtrinsicsCommand(builder22);
                            boolean zA1a5 = C08520qb.A1a(builder22.bitField0_);
                            vRCamCameraExtrinsicsCommand2.pose_ = builder22.pose_;
                            vRCamCameraExtrinsicsCommand2.bitField0_ = zA1a5 ? 1 : 0;
                            return vRCamCameraExtrinsicsCommand2;
                        }
                        CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder builder23 = (CastDataChannelProtocol.VRCamCameraIntrinsicsCommand.Builder) c2yf;
                        CastDataChannelProtocol.VRCamCameraIntrinsicsCommand vRCamCameraIntrinsicsCommand2 = new CastDataChannelProtocol.VRCamCameraIntrinsicsCommand(builder23);
                        int i2 = builder23.bitField0_;
                        boolean zA022 = C2YF.A02(i2);
                        vRCamCameraIntrinsicsCommand2.fov_ = builder23.fov_;
                        int iA002 = C2YF.A00(i2, zA022 ? 1 : 0);
                        vRCamCameraIntrinsicsCommand2.resolution_ = builder23.resolution_;
                        vRCamCameraIntrinsicsCommand2.bitField0_ = iA002;
                        return vRCamCameraIntrinsicsCommand2;
                    } catch (Throwable th16) {
                        throw th16;
                    }
                } catch (C11972Yx e16) {
                    throw new IllegalArgumentException(e16);
                }
            } catch (C11972Yx e17) {
                throw e17;
            } catch (IOException e18) {
                throw new RuntimeException("Reading from a byte array threw an IOException (should never happen).", e18);
            }
        } catch (C11972Yx e19) {
            throw new RuntimeException("Unable to understand proto buffer", e19);
        } catch (ClassNotFoundException e20) {
            throw new RuntimeException("Unable to find proto buffer class", e20);
        } catch (IllegalAccessException e21) {
            throw new RuntimeException("Unable to call newBuilder method", e21);
        } catch (NoSuchMethodException e22) {
            throw new RuntimeException("Unable to find newBuilder method", e22);
        } catch (InvocationTargetException e23) {
            throw new RuntimeException("Error calling newBuilder", e23.getCause());
        }
    }

    public C2YE(C2YX c2yx) {
        this.messageClassName = AnonymousClass000.A0Q(c2yx);
        this.asBytes = c2yx.A8c();
    }
}
