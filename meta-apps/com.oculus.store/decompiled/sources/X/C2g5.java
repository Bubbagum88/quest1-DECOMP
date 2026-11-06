package X;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.dextricks.StringTreeSet;
import com.oculus.library.model.InputDevice;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.presence.realtimeinfra.AuthInfo;
import com.oculus.userserver.managerservice.SecondaryUserFlowInfo;
import com.oculus.userserver.managerservice.aidl.OculusUserParcelable;
import vendor.meta.parfait.TriggerContext;

/* renamed from: X.2g5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2g5 implements Parcelable.Creator {
    public final int $t;

    public C2g5(int i) {
        this.$t = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) throws Throwable {
        int iDataPosition;
        int i;
        int i2;
        BadParcelableException badParcelableExceptionA0I;
        int i3;
        BadParcelableException badParcelableExceptionA0I2;
        AuthInfo authInfo;
        int i4;
        BadParcelableException badParcelableExceptionA0I3;
        switch (this.$t) {
            case 0:
                InputDevice inputDevice = new InputDevice();
                inputDevice.A01 = parcel.readString();
                inputDevice.A00 = parcel.readString();
                return inputDevice;
            case 1:
                return new InstallerCallbackReceiver(parcel);
            case 2:
                AuthInfo authInfo2 = new AuthInfo();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        authInfo = authInfo2;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        authInfo2.A02 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            authInfo = authInfo2;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            authInfo2.A01 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                authInfo = authInfo2;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                authInfo2.A00 = parcel.readInt();
                                authInfo = authInfo2;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return authInfo;
                } finally {
                    th = th;
                    if (iDataPosition > i2) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 3:
                SecondaryUserFlowInfo secondaryUserFlowInfo = new SecondaryUserFlowInfo();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        authInfo = secondaryUserFlowInfo;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        secondaryUserFlowInfo.A00 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            authInfo = secondaryUserFlowInfo;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            secondaryUserFlowInfo.A01 = parcel.readString();
                            authInfo = secondaryUserFlowInfo;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return authInfo;
                } finally {
                    th = th;
                    if (iDataPosition > i3) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 4:
                OculusUserParcelable oculusUserParcelable = new OculusUserParcelable();
                oculusUserParcelable.A00(parcel);
                return oculusUserParcelable;
            case 5:
                com.oculus.userserver.managerservice.aidl.SecondaryUserFlowInfo secondaryUserFlowInfo2 = new com.oculus.userserver.managerservice.aidl.SecondaryUserFlowInfo();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        authInfo = secondaryUserFlowInfo2;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        secondaryUserFlowInfo2.A00 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            authInfo = secondaryUserFlowInfo2;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            secondaryUserFlowInfo2.A01 = parcel.readString();
                            authInfo = secondaryUserFlowInfo2;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return authInfo;
                } finally {
                    th = th;
                    if (iDataPosition > i4) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                TriggerContext triggerContext = new TriggerContext();
                int iDataPosition2 = parcel.dataPosition();
                int i5 = parcel.readInt();
                try {
                    if (i5 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) < i5) {
                        triggerContext.A01 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) < i5) {
                            triggerContext.A02 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) < i5) {
                                triggerContext.A00 = parcel.readLong();
                                if (AnonymousClass001.A05(parcel, iDataPosition2) < i5) {
                                    triggerContext.A03 = parcel.createStringArray();
                                    if (iDataPosition2 > Integer.MAX_VALUE - i5) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else if (iDataPosition2 > Integer.MAX_VALUE - i5) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else if (iDataPosition2 > Integer.MAX_VALUE - i5) {
                                throw AnonymousClass000.A0I();
                            }
                        } else if (iDataPosition2 > Integer.MAX_VALUE - i5) {
                            throw AnonymousClass000.A0I();
                        }
                    } else if (iDataPosition2 > Integer.MAX_VALUE - i5) {
                        throw AnonymousClass000.A0I();
                    }
                    parcel.setDataPosition(iDataPosition2 + i5);
                    return triggerContext;
                } catch (Throwable th) {
                    if (iDataPosition2 > Integer.MAX_VALUE - i5) {
                        throw AnonymousClass000.A0I();
                    }
                    parcel.setDataPosition(iDataPosition2 + i5);
                    throw th;
                }
            default:
                return null;
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        switch (this.$t) {
            case 0:
                return new InputDevice[i];
            case 1:
                return new InstallerCallbackReceiver[i];
            case 2:
                return new AuthInfo[i];
            case 3:
                return new SecondaryUserFlowInfo[i];
            case 4:
                return new OculusUserParcelable[i];
            case 5:
                return new com.oculus.userserver.managerservice.aidl.SecondaryUserFlowInfo[i];
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return new TriggerContext[i];
            default:
                return AnonymousClass000.A1b();
        }
    }
}
