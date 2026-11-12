package X;

import android.content.Intent;
import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.activity.result.ActivityResult;
import androidx.appcompat.widget.AppCompatSpinner$SavedState;
import androidx.core.widget.NestedScrollView;
import androidx.fragment.app.BackStackRecordState;
import androidx.fragment.app.BackStackState;
import androidx.fragment.app.FragmentManager$LaunchedFragmentInfo;
import androidx.fragment.app.FragmentManagerState;
import androidx.fragment.app.FragmentState;
import androidx.media3.common.DrmInitData;
import androidx.media3.common.StreamKey;
import androidx.swiperefreshlayout.widget.SwipeRefreshLayout$SavedState;
import androidx.versionedparcelable.ParcelImpl;
import com.facebook.common.callercontext.CallerContext;
import com.facebook.common.callercontext.ContextChain;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.mobileconfigservice.service.ParamsMapWrapper;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.video.heroplayer.ipc.AudioFocusLossSettings;
import com.facebook.video.heroplayer.ipc.FirstDataSegmentCacheCheckEndEvent;
import com.facebook.video.heroplayer.ipc.FirstDataSegmentCacheCheckStartEvent;
import com.facebook.video.heroplayer.ipc.HttpTransferRequestedEvent;
import com.facebook.video.heroplayer.ipc.PrefetchTaskDataFetchCompletedEvent;
import com.facebook.video.heroplayer.ipc.PrefetchTaskDataFetchIssuedEvent;
import com.facebook.video.heroplayer.ipc.SubtitleConfiguration;
import com.facebookpay.logging.FBPayLoggerData;
import com.meta.credentialsmanager.OperationError;
import com.meta.libraries.appmanager.aidl.AppSetting;
import com.meta.libraries.appmanager.aidl.AssetRequestPayload;
import com.meta.libraries.appmanager.aidl.CloudBackupInfo;
import com.meta.libraries.appmanager.aidl.EntitlementFetchResult;
import com.meta.libraries.appmanager.aidl.Group;
import com.meta.libraries.appmanager.aidl.GroupItemId;
import com.meta.libraries.appmanager.aidl.ImageChangedResult;
import com.meta.libraries.appmanager.aidl.InstallJobResult;
import com.meta.libraries.appmanager.aidl.InstallJobSuspendedEvent;
import com.meta.libraries.appmanager.aidl.InstallQueueItem;
import com.meta.libraries.appmanager.aidl.InstallerInfo;
import com.meta.libraries.appmanager.aidl.PackageExtras;
import com.meta.libraries.appmanager.aidl.PackageInfo;
import com.meta.libraries.appmanager.aidl.PackageInfoArg;
import com.meta.libraries.appmanager.aidl.PackageInfoLite;
import com.meta.libraries.appmanager.aidl.PackageInstallSession;
import com.meta.libraries.appmanager.aidl.Page;
import com.meta.libraries.appmanager.aidl.Q4bInfo;
import com.meta.libraries.appmanager.aidl.Shortcut;
import com.meta.libraries.appmanager.aidl.ShortcutLaunchData;
import com.meta.libraries.appmanager.aidl.UserGeneratedLinkInfo;
import com.meta.libraries.appmanager.aidl.WorldContentChangedResult;
import com.oculus.appmanager.info.model.InstallerAcknowledgement;
import com.oculus.appmanager.info.model.InstallerResult;
import com.oculus.library.model.Image;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;

/* renamed from: X.2g4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52562g4 implements Parcelable.Creator {
    public final int $t;

    public C52562g4(int i) {
        this.$t = i;
    }

    public static C52562g4 A00(int i) {
        return new C52562g4(i);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(final Parcel parcel) throws Throwable {
        int iDataPosition;
        int i;
        int i2;
        BadParcelableException badParcelableExceptionA0I;
        int iDataPosition2;
        int i3;
        int i4;
        BadParcelableException badParcelableExceptionA0I2;
        int i5;
        BadParcelableException badParcelableExceptionA0I3;
        int i6;
        BadParcelableException badParcelableExceptionA0I4;
        int i7;
        BadParcelableException badParcelableExceptionA0I5;
        int i8;
        BadParcelableException badParcelableExceptionA0I6;
        int i9;
        BadParcelableException badParcelableExceptionA0I7;
        int i10;
        BadParcelableException badParcelableExceptionA0I8;
        int i11;
        BadParcelableException badParcelableExceptionA0I9;
        int i12;
        BadParcelableException badParcelableExceptionA0I10;
        int i13;
        BadParcelableException badParcelableExceptionA0I11;
        int i14;
        BadParcelableException badParcelableExceptionA0I12;
        int i15;
        BadParcelableException badParcelableExceptionA0I13;
        int i16;
        BadParcelableException badParcelableExceptionA0I14;
        int i17;
        BadParcelableException badParcelableExceptionA0I15;
        OperationError operationError;
        int i18;
        BadParcelableException badParcelableExceptionA0I16;
        AssetRequestPayload assetRequestPayload;
        int i19;
        BadParcelableException badParcelableExceptionA0I17;
        switch (this.$t) {
            case 0:
                C12060fs.A0P(parcel, 0);
                return new ActivityResult(parcel.readInt() == 0 ? null : (Intent) Intent.CREATOR.createFromParcel(parcel), parcel.readInt());
            case 1:
                AppCompatSpinner$SavedState appCompatSpinner$SavedState = new AppCompatSpinner$SavedState(parcel);
                appCompatSpinner$SavedState.A00 = AnonymousClass002.A1I(parcel.readByte());
                return appCompatSpinner$SavedState;
            case 2:
                NestedScrollView.SavedState savedState = new NestedScrollView.SavedState(parcel);
                savedState.A00 = parcel.readInt();
                return savedState;
            case 3:
                return new BackStackRecordState(parcel);
            case 4:
                return new BackStackState(parcel);
            case 5:
                FragmentManager$LaunchedFragmentInfo fragmentManager$LaunchedFragmentInfo = new FragmentManager$LaunchedFragmentInfo();
                fragmentManager$LaunchedFragmentInfo.A01 = parcel.readString();
                fragmentManager$LaunchedFragmentInfo.A00 = parcel.readInt();
                return fragmentManager$LaunchedFragmentInfo;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                FragmentManagerState fragmentManagerState = new FragmentManagerState();
                fragmentManagerState.A01 = null;
                fragmentManagerState.A04 = AnonymousClass000.A0t();
                fragmentManagerState.A05 = AnonymousClass000.A0t();
                fragmentManagerState.A02 = parcel.createStringArrayList();
                fragmentManagerState.A03 = parcel.createStringArrayList();
                fragmentManagerState.A07 = (BackStackRecordState[]) parcel.createTypedArray(BackStackRecordState.CREATOR);
                fragmentManagerState.A00 = parcel.readInt();
                fragmentManagerState.A01 = parcel.readString();
                fragmentManagerState.A04 = parcel.createStringArrayList();
                fragmentManagerState.A05 = parcel.createTypedArrayList(BackStackState.CREATOR);
                fragmentManagerState.A06 = parcel.createTypedArrayList(FragmentManager$LaunchedFragmentInfo.CREATOR);
                return fragmentManagerState;
            case 7:
                return new FragmentState(parcel);
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return new DrmInitData(parcel);
            case 9:
                return new DrmInitData.SchemeData(parcel);
            case 10:
                return new StreamKey(parcel);
            case 11:
                return new SwipeRefreshLayout$SavedState(parcel);
            case 12:
                return new ParcelImpl(parcel);
            case 13:
                return new CallerContext(parcel);
            case 14:
                return new ContextChain(parcel);
            case 15:
                C12060fs.A0P(parcel, 0);
                byte[] bArrCreateByteArray = parcel.createByteArray();
                byte[] bArrCreateByteArray2 = parcel.createByteArray();
                byte[] bArrCreateByteArray3 = parcel.createByteArray();
                if (bArrCreateByteArray == null && (bArrCreateByteArray2 == null || bArrCreateByteArray3 == null)) {
                    throw AnonymousClass000.A0Y("Check failed.");
                }
                ParamsMapWrapper paramsMapWrapperA00 = ParamsMapWrapper.A03.A00(bArrCreateByteArray, bArrCreateByteArray2, bArrCreateByteArray3);
                C12060fs.A0O(paramsMapWrapperA00);
                return paramsMapWrapperA00;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return new AudioFocusLossSettings(parcel);
            case 17:
                return new FirstDataSegmentCacheCheckEndEvent(parcel);
            case 18:
                return new FirstDataSegmentCacheCheckStartEvent(parcel);
            case 19:
                return new HttpTransferRequestedEvent(parcel);
            case 20:
                return new PrefetchTaskDataFetchCompletedEvent(parcel);
            case 21:
                return new PrefetchTaskDataFetchIssuedEvent(parcel);
            case 22:
                return new SubtitleConfiguration(parcel);
            case 23:
                return new FBPayLoggerData(parcel);
            case 24:
                OperationError operationError2 = new OperationError();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        operationError = operationError2;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        operationError2.A01 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            operationError = operationError2;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            operationError2.A03 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                operationError = operationError2;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                operationError2.A02 = parcel.readString();
                                if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                    operationError = operationError2;
                                    if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    operationError2.A00 = parcel.readLong();
                                    operationError = operationError2;
                                    if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw AnonymousClass000.A0I();
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return operationError;
                } finally {
                    th = th;
                    if (iDataPosition > i2) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 25:
                AppSetting appSetting = new AppSetting();
                appSetting.A00(parcel);
                return appSetting;
            case 26:
                AssetRequestPayload assetRequestPayload2 = new AssetRequestPayload();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = assetRequestPayload2;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        assetRequestPayload2.A00 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = assetRequestPayload2;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            assetRequestPayload2.A01 = parcel.readString();
                            assetRequestPayload = assetRequestPayload2;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i4) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 27:
                CloudBackupInfo cloudBackupInfo = new CloudBackupInfo();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        operationError = cloudBackupInfo;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        cloudBackupInfo.A04 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            operationError = cloudBackupInfo;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            cloudBackupInfo.A06 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                operationError = cloudBackupInfo;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                cloudBackupInfo.A05 = parcel.readString();
                                if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                    operationError = cloudBackupInfo;
                                    if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    cloudBackupInfo.A01 = parcel.readLong();
                                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                        operationError = cloudBackupInfo;
                                        if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw AnonymousClass000.A0I();
                                        }
                                    } else {
                                        cloudBackupInfo.A02 = parcel.readLong();
                                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                            operationError = cloudBackupInfo;
                                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                                throw AnonymousClass000.A0I();
                                            }
                                        } else {
                                            cloudBackupInfo.A03 = parcel.readLong();
                                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                                operationError = cloudBackupInfo;
                                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                                    throw AnonymousClass000.A0I();
                                                }
                                            } else {
                                                cloudBackupInfo.A00 = parcel.readInt();
                                                operationError = cloudBackupInfo;
                                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                                    throw AnonymousClass000.A0I();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return operationError;
                } finally {
                    th = th;
                    if (iDataPosition > i5) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 28:
                EntitlementFetchResult entitlementFetchResult = new EntitlementFetchResult();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = entitlementFetchResult;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        entitlementFetchResult.A02 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = entitlementFetchResult;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            entitlementFetchResult.A00 = parcel.readInt();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = entitlementFetchResult;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                entitlementFetchResult.A01 = parcel.readInt();
                                if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                    assetRequestPayload = entitlementFetchResult;
                                    if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    entitlementFetchResult.A03 = parcel.createStringArray();
                                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                        assetRequestPayload = entitlementFetchResult;
                                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                            throw AnonymousClass000.A0I();
                                        }
                                    } else {
                                        entitlementFetchResult.A04 = parcel.createStringArray();
                                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                            assetRequestPayload = entitlementFetchResult;
                                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                                throw AnonymousClass000.A0I();
                                            }
                                        } else {
                                            entitlementFetchResult.A05 = parcel.createStringArray();
                                            assetRequestPayload = entitlementFetchResult;
                                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                                throw AnonymousClass000.A0I();
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i6) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 29:
                Group group = new Group();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = group;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        group.A00 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = group;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            group.A02 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = group;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                group.A03 = parcel.createTypedArrayList(GroupItemId.CREATOR);
                                if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                    assetRequestPayload = group;
                                    if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    group.A01 = parcel.readString();
                                    assetRequestPayload = group;
                                    if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                        throw AnonymousClass000.A0I();
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i7) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 30:
                GroupItemId groupItemId = new GroupItemId();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = groupItemId;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        groupItemId.A01 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = groupItemId;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            groupItemId.A00 = parcel.readInt();
                            assetRequestPayload = groupItemId;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i8) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                ImageChangedResult imageChangedResult = new ImageChangedResult();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = imageChangedResult;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        imageChangedResult.A01 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = imageChangedResult;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            imageChangedResult.A00 = parcel.readInt();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = imageChangedResult;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                imageChangedResult.A02 = parcel.readString();
                                assetRequestPayload = imageChangedResult;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i9) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                InstallJobResult installJobResult = new InstallJobResult();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = installJobResult;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        installJobResult.A02 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = installJobResult;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            installJobResult.A01 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = installJobResult;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                installJobResult.A00 = parcel.readInt();
                                assetRequestPayload = installJobResult;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i10) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 33:
                InstallJobSuspendedEvent installJobSuspendedEvent = new InstallJobSuspendedEvent();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = installJobSuspendedEvent;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        installJobSuspendedEvent.A02 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = installJobSuspendedEvent;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            installJobSuspendedEvent.A01 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = installJobSuspendedEvent;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                installJobSuspendedEvent.A00 = parcel.readInt();
                                assetRequestPayload = installJobSuspendedEvent;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i11) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 34:
                InstallQueueItem installQueueItem = new InstallQueueItem();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = installQueueItem;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        installQueueItem.A01 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = installQueueItem;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            installQueueItem.A00 = parcel.readString();
                            assetRequestPayload = installQueueItem;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i12) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 35:
                InstallerInfo installerInfo = new InstallerInfo();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = installerInfo;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        installerInfo.A00 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = installerInfo;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            installerInfo.A01 = (PackageInfoLite[]) parcel.createTypedArray(PackageInfoLite.CREATOR);
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = installerInfo;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                installerInfo.A02 = (PackageInstallSession[]) parcel.createTypedArray(PackageInstallSession.CREATOR);
                                assetRequestPayload = installerInfo;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i13) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 36:
                PackageExtras packageExtras = new PackageExtras();
                packageExtras.A00(parcel);
                return packageExtras;
            case 37:
                PackageInfo packageInfo = new PackageInfo();
                packageInfo.A00(parcel);
                return packageInfo;
            case 38:
                PackageInfoArg packageInfoArg = new PackageInfoArg();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        operationError = packageInfoArg;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        packageInfoArg.A01 = parcel.readLong();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            operationError = packageInfoArg;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            packageInfoArg.A00 = parcel.readLong();
                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                operationError = packageInfoArg;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                packageInfoArg.A02 = parcel.readLong();
                                operationError = packageInfoArg;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return operationError;
                } finally {
                    th = th;
                    if (iDataPosition > i14) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 39:
                PackageInfoLite packageInfoLite = new PackageInfoLite();
                packageInfoLite.A00(parcel);
                return packageInfoLite;
            case 40:
                PackageInstallSession packageInstallSession = new PackageInstallSession();
                packageInstallSession.A00(parcel);
                return packageInstallSession;
            case 41:
                Page page = new Page();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = page;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        page.A00 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = page;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            page.A01 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = page;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                page.A02 = parcel.createStringArrayList();
                                assetRequestPayload = page;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i15) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 42:
                Q4bInfo q4bInfo = new Q4bInfo();
                q4bInfo.A00(parcel);
                return q4bInfo;
            case 43:
                Shortcut shortcut = new Shortcut();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        operationError = shortcut;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        shortcut.A04 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            operationError = shortcut;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            shortcut.A02 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                operationError = shortcut;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                shortcut.A05 = parcel.readString();
                                if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                    operationError = shortcut;
                                    if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    shortcut.A03 = parcel.readString();
                                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                        operationError = shortcut;
                                        if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw AnonymousClass000.A0I();
                                        }
                                    } else {
                                        shortcut.A01 = (ShortcutLaunchData) parcel.readTypedObject(ShortcutLaunchData.CREATOR);
                                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                            operationError = shortcut;
                                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                                throw AnonymousClass000.A0I();
                                            }
                                        } else {
                                            shortcut.A00 = parcel.readLong();
                                            operationError = shortcut;
                                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                                throw AnonymousClass000.A0I();
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return operationError;
                } finally {
                    th = th;
                    if (iDataPosition > i16) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 44:
                final ShortcutLaunchData shortcutLaunchData = new ShortcutLaunchData();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        operationError = shortcutLaunchData;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        shortcutLaunchData.A00 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            operationError = shortcutLaunchData;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            shortcutLaunchData.A03 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                operationError = shortcutLaunchData;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                shortcutLaunchData.A02 = parcel.readString();
                                if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                    operationError = shortcutLaunchData;
                                    if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    shortcutLaunchData.A01 = parcel.readString();
                                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                        operationError = shortcutLaunchData;
                                        if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw AnonymousClass000.A0I();
                                        }
                                    } else {
                                        int i20 = parcel.readInt();
                                        shortcutLaunchData.A04 = i20 < 0 ? null : AnonymousClass000.A0w();
                                        IntStream.range(0, i20).forEach(new IntConsumer() { // from class: X.2by
                                            @Override // java.util.function.IntConsumer
                                            public final void accept(int i21) {
                                                ShortcutLaunchData shortcutLaunchData2 = shortcutLaunchData;
                                                Parcel parcel2 = parcel;
                                                shortcutLaunchData2.A04.put(parcel2.readString(), parcel2.readString());
                                            }
                                        });
                                        operationError = shortcutLaunchData;
                                        if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw AnonymousClass000.A0I();
                                        }
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return operationError;
                } finally {
                    th = th;
                    if (iDataPosition > i17) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 45:
                UserGeneratedLinkInfo userGeneratedLinkInfo = new UserGeneratedLinkInfo();
                iDataPosition = parcel.dataPosition();
                i = parcel.readInt();
                try {
                    if (i < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                        operationError = userGeneratedLinkInfo;
                        if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        userGeneratedLinkInfo.A06 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                            operationError = userGeneratedLinkInfo;
                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            userGeneratedLinkInfo.A05 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                operationError = userGeneratedLinkInfo;
                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                userGeneratedLinkInfo.A03 = parcel.readString();
                                if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                    operationError = userGeneratedLinkInfo;
                                    if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    userGeneratedLinkInfo.A04 = parcel.readString();
                                    if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                        operationError = userGeneratedLinkInfo;
                                        if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw AnonymousClass000.A0I();
                                        }
                                    } else {
                                        userGeneratedLinkInfo.A01 = parcel.readInt();
                                        if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                            operationError = userGeneratedLinkInfo;
                                            if (iDataPosition > Integer.MAX_VALUE - i) {
                                                throw AnonymousClass000.A0I();
                                            }
                                        } else {
                                            userGeneratedLinkInfo.A00 = parcel.readInt();
                                            if (AnonymousClass001.A05(parcel, iDataPosition) >= i) {
                                                operationError = userGeneratedLinkInfo;
                                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                                    throw AnonymousClass000.A0I();
                                                }
                                            } else {
                                                userGeneratedLinkInfo.A02 = parcel.readLong();
                                                operationError = userGeneratedLinkInfo;
                                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                                    throw AnonymousClass000.A0I();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    return operationError;
                } finally {
                    th = th;
                    if (iDataPosition > i18) {
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            case 46:
                WorldContentChangedResult worldContentChangedResult = new WorldContentChangedResult();
                iDataPosition2 = parcel.dataPosition();
                i3 = parcel.readInt();
                try {
                    if (i3 < 4) {
                        throw AnonymousClass001.A0M();
                    }
                    if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                        assetRequestPayload = worldContentChangedResult;
                        if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                            throw AnonymousClass000.A0I();
                        }
                    } else {
                        worldContentChangedResult.A00 = parcel.readInt();
                        if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                            assetRequestPayload = worldContentChangedResult;
                            if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                throw AnonymousClass000.A0I();
                            }
                        } else {
                            worldContentChangedResult.A01 = parcel.createStringArray();
                            if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                assetRequestPayload = worldContentChangedResult;
                                if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else {
                                worldContentChangedResult.A03 = parcel.createStringArray();
                                if (AnonymousClass001.A05(parcel, iDataPosition2) >= i3) {
                                    assetRequestPayload = worldContentChangedResult;
                                    if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else {
                                    worldContentChangedResult.A02 = parcel.createStringArray();
                                    assetRequestPayload = worldContentChangedResult;
                                    if (iDataPosition2 > Integer.MAX_VALUE - i3) {
                                        throw AnonymousClass000.A0I();
                                    }
                                }
                            }
                        }
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    return assetRequestPayload;
                } finally {
                    th = th;
                    if (iDataPosition2 > i19) {
                    }
                    parcel.setDataPosition(iDataPosition2 + i3);
                    throw th;
                }
            case 47:
                return new InstallerAcknowledgement(parcel);
            case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                return new InstallerResult(parcel);
            case 49:
                return new Image(parcel);
            default:
                return null;
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        switch (this.$t) {
            case 0:
                return new ActivityResult[i];
            case 1:
                return new AppCompatSpinner$SavedState[i];
            case 2:
                return new NestedScrollView.SavedState[i];
            case 3:
                return new BackStackRecordState[i];
            case 4:
                return new BackStackState[i];
            case 5:
                return new FragmentManager$LaunchedFragmentInfo[i];
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return new FragmentManagerState[i];
            case 7:
                return new FragmentState[i];
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return new DrmInitData[i];
            case 9:
                return new DrmInitData.SchemeData[i];
            case 10:
                return new StreamKey[i];
            case 11:
                return new SwipeRefreshLayout$SavedState[i];
            case 12:
                return new ParcelImpl[i];
            case 13:
                return new CallerContext[i];
            case 14:
                return new ContextChain[i];
            case 15:
                return new ParamsMapWrapper[i];
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return new AudioFocusLossSettings[i];
            case 17:
                return new FirstDataSegmentCacheCheckEndEvent[i];
            case 18:
                return new FirstDataSegmentCacheCheckStartEvent[i];
            case 19:
                return new HttpTransferRequestedEvent[i];
            case 20:
                return new PrefetchTaskDataFetchCompletedEvent[i];
            case 21:
                return new PrefetchTaskDataFetchIssuedEvent[i];
            case 22:
                return new SubtitleConfiguration[i];
            case 23:
                return new FBPayLoggerData[i];
            case 24:
                return new OperationError[i];
            case 25:
                return new AppSetting[i];
            case 26:
                return new AssetRequestPayload[i];
            case 27:
                return new CloudBackupInfo[i];
            case 28:
                return new EntitlementFetchResult[i];
            case 29:
                return new Group[i];
            case 30:
                return new GroupItemId[i];
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return new ImageChangedResult[i];
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return new InstallJobResult[i];
            case 33:
                return new InstallJobSuspendedEvent[i];
            case 34:
                return new InstallQueueItem[i];
            case 35:
                return new InstallerInfo[i];
            case 36:
                return new PackageExtras[i];
            case 37:
                return new PackageInfo[i];
            case 38:
                return new PackageInfoArg[i];
            case 39:
                return new PackageInfoLite[i];
            case 40:
                return new PackageInstallSession[i];
            case 41:
                return new Page[i];
            case 42:
                return new Q4bInfo[i];
            case 43:
                return new Shortcut[i];
            case 44:
                return new ShortcutLaunchData[i];
            case 45:
                return new UserGeneratedLinkInfo[i];
            case 46:
                return new WorldContentChangedResult[i];
            case 47:
                return new InstallerAcknowledgement[i];
            case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                return new InstallerResult[i];
            case 49:
                return new Image[i];
            default:
                return AnonymousClass000.A1b();
        }
    }
}
