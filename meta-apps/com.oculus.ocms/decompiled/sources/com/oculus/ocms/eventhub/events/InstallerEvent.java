package com.oculus.ocms.eventhub.events;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.util.HttpRequest;
import com.facebook.acra.util.HttpRequestMultipart;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.ocms.eventhub.db_schema.EventType;
import com.oculus.ocms.eventhub.db_schema.TelemetryEventType;
import com.oculus.ocms.installer2.common.InstallRequestAction;
import com.oculus.ocms.installer2.common.InstallScope;
import com.oculus.ocms.installer2.common.InstallTaskState;
import com.oculus.ocms.installer2.common.InstallTaskStatusCode;
import com.oculus.ocms.installer2.common.StopReason;
import com.squareup.okhttp.internal.framed.Http2;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0003\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b!\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0003\u0018\u0000 P2\u00020\u0001:\u0001PB\u0095\u0002\b\u0016\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r\u0012\n\b\u0002\u0010\u000e\u001a\u0004\u0018\u00010\u000f\u0012\n\b\u0002\u0010\u0010\u001a\u0004\u0018\u00010\u0011\u0012\n\b\u0002\u0010\u0012\u001a\u0004\u0018\u00010\u0013\u0012\n\b\u0002\u0010\u0014\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\u0015\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0017\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0018\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\u0019\u001a\u0004\u0018\u00010\u001a\u0012\b\b\u0002\u0010\u001b\u001a\u00020\u0007\u0012\n\b\u0002\u0010\u001c\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\u001d\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\u001e\u001a\u0004\u0018\u00010\u001f\u0012\n\b\u0002\u0010 \u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010!\u001a\u0004\u0018\u00010\u0007\u0012\n\b\u0002\u0010\"\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010#\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010$\u001a\u0004\u0018\u00010\u000b¢\u0006\u0002\u0010%B\u000f\b\u0016\u0012\u0006\u0010&\u001a\u00020'¢\u0006\u0002\u0010(J\b\u0010H\u001a\u00020IH\u0016J\b\u0010J\u001a\u00020KH\u0016J\b\u0010L\u001a\u00020\u000bH\u0016J\u0018\u0010M\u001a\u00020N2\u0006\u0010&\u001a\u00020'2\u0006\u0010O\u001a\u00020IH\u0016R\u0013\u0010#\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b)\u0010*R\u0015\u0010\u0015\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010-\u001a\u0004\b+\u0010,R\u0011\u0010\u001b\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b.\u0010/R\u0015\u0010\u0017\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010-\u001a\u0004\b0\u0010,R\u0013\u0010 \u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b1\u0010*R\u0013\u0010\u001e\u001a\u0004\u0018\u00010\u001f¢\u0006\b\n\u0000\u001a\u0004\b2\u00103R\u0013\u0010\"\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b4\u0010*R\u0013\u0010\u0018\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b5\u0010*R\u0013\u0010\u001d\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b6\u0010*R\u0015\u0010!\u001a\u0004\u0018\u00010\u0007¢\u0006\n\n\u0002\u00108\u001a\u0004\b!\u00107R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b9\u0010*R\u0011\u0010\n\u001a\u00020\u000b¢\u0006\b\n\u0000\u001a\u0004\b:\u0010*R\u0013\u0010\u0012\u001a\u0004\u0018\u00010\u0013¢\u0006\b\n\u0000\u001a\u0004\b;\u0010<R\u0013\u0010\u001c\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b=\u0010*R\u0011\u0010\f\u001a\u00020\r¢\u0006\b\n\u0000\u001a\u0004\b>\u0010?R\u0013\u0010\u000e\u001a\u0004\u0018\u00010\u000f¢\u0006\b\n\u0000\u001a\u0004\b@\u0010AR\u0013\u0010\u0010\u001a\u0004\u0018\u00010\u0011¢\u0006\b\n\u0000\u001a\u0004\bB\u0010CR\u0013\u0010\u0019\u001a\u0004\u0018\u00010\u001a¢\u0006\b\n\u0000\u001a\u0004\bD\u0010ER\u0013\u0010$\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\bF\u0010*R\u0015\u0010\u0016\u001a\u0004\u0018\u00010\u0005¢\u0006\n\n\u0002\u0010-\u001a\u0004\bG\u0010,¨\u0006Q"}, d2 = {"Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "Lcom/oculus/ocms/eventhub/events/DeviceEvent;", "eventType", "Lcom/oculus/ocms/eventhub/db_schema/EventType;", "timestamp", "", "saveToLedger", "", "telemetryEventType", "Lcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;", "packageName", "", "scope", "Lcom/oculus/ocms/installer2/common/InstallScope;", "state", "Lcom/oculus/ocms/installer2/common/InstallTaskState;", "statusCode", "Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "requestAction", "Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "jobId", "completedProgress", "totalProgress", "downloadSpeed", "fileName", "stopReason", "Lcom/oculus/ocms/installer2/common/StopReason;", "destinationIncludeUI", "requestOrigin", "installRequestId", "exception", "", "downloadUri", "isUpdate", "failedDescription", "baseVersion", "targetVersion", "(Lcom/oculus/ocms/eventhub/db_schema/EventType;JZLcom/oculus/ocms/eventhub/db_schema/TelemetryEventType;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/InstallScope;Lcom/oculus/ocms/installer2/common/InstallTaskState;Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;Lcom/oculus/ocms/installer2/common/InstallRequestAction;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/Long;Ljava/lang/Long;Ljava/lang/String;Lcom/oculus/ocms/installer2/common/StopReason;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;Ljava/lang/String;Ljava/lang/Boolean;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V", "parcel", "Landroid/os/Parcel;", "(Landroid/os/Parcel;)V", "getBaseVersion", "()Ljava/lang/String;", "getCompletedProgress", "()Ljava/lang/Long;", "Ljava/lang/Long;", "getDestinationIncludeUI", "()Z", "getDownloadSpeed", "getDownloadUri", "getException", "()Ljava/lang/Throwable;", "getFailedDescription", "getFileName", "getInstallRequestId", "()Ljava/lang/Boolean;", "Ljava/lang/Boolean;", "getJobId", "getPackageName", "getRequestAction", "()Lcom/oculus/ocms/installer2/common/InstallRequestAction;", "getRequestOrigin", "getScope", "()Lcom/oculus/ocms/installer2/common/InstallScope;", "getState", "()Lcom/oculus/ocms/installer2/common/InstallTaskState;", "getStatusCode", "()Lcom/oculus/ocms/installer2/common/InstallTaskStatusCode;", "getStopReason", "()Lcom/oculus/ocms/installer2/common/StopReason;", "getTargetVersion", "getTotalProgress", "describeContents", "", "toEventRecord", "Lcom/oculus/ocms/eventhub/db_schema/EventRecord;", "toString", "writeToParcel", "", "flags", "CREATOR", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class InstallerEvent extends DeviceEvent {

    /* renamed from: CREATOR, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final int STRING_MSG_LEN = 80;

    @Nullable
    public final String baseVersion;

    @Nullable
    public final Long completedProgress;
    public final boolean destinationIncludeUI;

    @Nullable
    public final Long downloadSpeed;

    @Nullable
    public final String downloadUri;

    @Nullable
    public final Throwable exception;

    @Nullable
    public final String failedDescription;

    @Nullable
    public final String fileName;

    @Nullable
    public final String installRequestId;

    @Nullable
    public final Boolean isUpdate;

    @Nullable
    public final String jobId;

    @NotNull
    public final String packageName;

    @Nullable
    public final InstallRequestAction requestAction;

    @Nullable
    public final String requestOrigin;

    @NotNull
    public final InstallScope scope;

    @Nullable
    public final InstallTaskState state;

    @Nullable
    public final InstallTaskStatusCode statusCode;

    @Nullable
    public final StopReason stopReason;

    @Nullable
    public final String targetVersion;

    @Nullable
    public final Long totalProgress;

    @Override // com.oculus.ocms.eventhub.events.DeviceEvent, android.os.Parcelable
    public final void writeToParcel(@NotNull Parcel parcel, int flags) {
        C0Z0.A06(parcel, 0);
        super.writeToParcel(parcel, flags);
        parcel.writeString(this.packageName);
        parcel.writeInt(this.scope.ordinal());
        InstallTaskState installTaskState = this.state;
        parcel.writeInt(installTaskState != null ? installTaskState.getValue() : -1);
        InstallTaskStatusCode installTaskStatusCode = this.statusCode;
        parcel.writeInt(installTaskStatusCode != null ? installTaskStatusCode.ordinal() : -1);
        InstallRequestAction installRequestAction = this.requestAction;
        parcel.writeInt(installRequestAction != null ? installRequestAction.ordinal() : -1);
        parcel.writeString(this.jobId);
        parcel.writeValue(this.completedProgress);
        parcel.writeValue(this.totalProgress);
        parcel.writeValue(this.downloadSpeed);
        parcel.writeString(this.fileName);
        StopReason stopReason = this.stopReason;
        parcel.writeInt(stopReason != null ? stopReason.ordinal() : -1);
        parcel.writeValue(Boolean.valueOf(this.destinationIncludeUI));
        parcel.writeString(this.requestOrigin);
        parcel.writeString(this.installRequestId);
        parcel.writeValue(this.exception);
        parcel.writeString(this.downloadUri);
        parcel.writeValue(this.isUpdate);
        parcel.writeString(this.failedDescription);
        parcel.writeString(this.baseVersion);
        parcel.writeString(this.targetVersion);
    }

    @NotNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("InstallerEvent(packageName='");
        sbA0Y.append(this.packageName);
        sbA0Y.append("', scope=");
        sbA0Y.append(this.scope);
        sbA0Y.append(", state=");
        sbA0Y.append(this.state);
        sbA0Y.append(", statusCode=");
        sbA0Y.append(this.statusCode);
        sbA0Y.append(", requestAction=");
        sbA0Y.append(this.requestAction);
        sbA0Y.append(", jobId=");
        sbA0Y.append(this.jobId);
        sbA0Y.append(", completedProgress=");
        sbA0Y.append(this.completedProgress);
        sbA0Y.append(", totalProgress=");
        sbA0Y.append(this.totalProgress);
        sbA0Y.append(", downloadSpeed=");
        sbA0Y.append(this.downloadSpeed);
        sbA0Y.append(", fileName=");
        sbA0Y.append(this.fileName);
        sbA0Y.append(", stopReason=");
        sbA0Y.append(this.stopReason);
        sbA0Y.append(", destinationIncludeUI=");
        sbA0Y.append(this.destinationIncludeUI);
        sbA0Y.append(", requestOrigin=");
        sbA0Y.append(this.requestOrigin);
        sbA0Y.append(", installRequestId=");
        sbA0Y.append(this.installRequestId);
        sbA0Y.append(", exception=");
        sbA0Y.append(this.exception);
        sbA0Y.append(". baseVersion=");
        sbA0Y.append(this.baseVersion);
        sbA0Y.append(", targetVersion=");
        sbA0Y.append(this.targetVersion);
        return AnonymousClass000.A0S(sbA0Y, ')');
    }

    public InstallerEvent(@NotNull Parcel parcel) {
        InstallScope installScope;
        InstallTaskState installTaskState;
        InstallTaskStatusCode installTaskStatusCode;
        InstallRequestAction installRequestAction;
        StopReason stopReason;
        super(parcel);
        String string = parcel.readString();
        if (string == null) {
            throw AnonymousClass000.A0G("Expected packageName in parcel for InstallerEvent but was null!");
        }
        this.packageName = string;
        int i = parcel.readInt();
        InstallScope[] installScopeArrValues = InstallScope.values();
        int length = installScopeArrValues.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length) {
                installScope = InstallScope.PACKAGE;
                break;
            }
            installScope = installScopeArrValues[i2];
            if (installScope.ordinal() == i) {
                break;
            } else {
                i2++;
            }
        }
        this.scope = installScope;
        int i3 = parcel.readInt();
        InstallTaskState[] installTaskStateArrValues = InstallTaskState.values();
        int length2 = installTaskStateArrValues.length;
        int i4 = 0;
        while (true) {
            if (i4 >= length2) {
                installTaskState = null;
                break;
            }
            installTaskState = installTaskStateArrValues[i4];
            if (installTaskState.getValue() == i3) {
                break;
            } else {
                i4++;
            }
        }
        this.state = installTaskState;
        int i5 = parcel.readInt();
        InstallTaskStatusCode[] installTaskStatusCodeArrValues = InstallTaskStatusCode.values();
        int length3 = installTaskStatusCodeArrValues.length;
        int i6 = 0;
        while (true) {
            if (i6 >= length3) {
                installTaskStatusCode = null;
                break;
            }
            installTaskStatusCode = installTaskStatusCodeArrValues[i6];
            if (installTaskStatusCode.getCode() == i5) {
                break;
            } else {
                i6++;
            }
        }
        this.statusCode = installTaskStatusCode;
        int i7 = parcel.readInt();
        InstallRequestAction[] installRequestActionArrValues = InstallRequestAction.values();
        int length4 = installRequestActionArrValues.length;
        int i8 = 0;
        while (true) {
            if (i8 >= length4) {
                installRequestAction = null;
                break;
            }
            installRequestAction = installRequestActionArrValues[i8];
            if (installRequestAction.getValue() == i7) {
                break;
            } else {
                i8++;
            }
        }
        this.requestAction = installRequestAction;
        this.jobId = parcel.readString();
        Class cls = Long.TYPE;
        Object objA0k = C04790l0.A0k(parcel, cls);
        this.completedProgress = objA0k instanceof Long ? (Long) objA0k : null;
        Object objA0k2 = C04790l0.A0k(parcel, cls);
        this.totalProgress = objA0k2 instanceof Long ? (Long) objA0k2 : null;
        Object objA0k3 = C04790l0.A0k(parcel, cls);
        this.downloadSpeed = objA0k3 instanceof Long ? (Long) objA0k3 : null;
        this.fileName = parcel.readString();
        int i9 = parcel.readInt();
        StopReason[] stopReasonArrValues = StopReason.values();
        int length5 = stopReasonArrValues.length;
        int i10 = 0;
        while (true) {
            if (i10 >= length5) {
                stopReason = null;
                break;
            }
            stopReason = stopReasonArrValues[i10];
            if (stopReason.ordinal() == i9) {
                break;
            } else {
                i10++;
            }
        }
        this.stopReason = stopReason;
        Object objA0k4 = C04790l0.A0k(parcel, Boolean.TYPE);
        C0Z0.A08(objA0k4, "null cannot be cast to non-null type kotlin.Boolean");
        this.destinationIncludeUI = C04780kz.A1Z(objA0k4);
        this.requestOrigin = parcel.readString();
        this.installRequestId = parcel.readString();
        Object objA0k5 = C04790l0.A0k(parcel, Throwable.class);
        this.exception = objA0k5 instanceof Throwable ? (Throwable) objA0k5 : null;
        this.downloadUri = parcel.readString();
        Object objA0k6 = C04790l0.A0k(parcel, Boolean.TYPE);
        this.isUpdate = objA0k6 instanceof Boolean ? (Boolean) objA0k6 : null;
        this.failedDescription = parcel.readString();
        this.baseVersion = parcel.readString();
        this.targetVersion = parcel.readString();
    }

    @Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0003J\u0010\u0010\u0006\u001a\u00020\u00022\u0006\u0010\u0007\u001a\u00020\bH\u0016J\u001d\u0010\t\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0005H\u0016¢\u0006\u0002\u0010\fR\u000e\u0010\u0004\u001a\u00020\u0005X\u0086T¢\u0006\u0002\n\u0000¨\u0006\r"}, d2 = {"Lcom/oculus/ocms/eventhub/events/InstallerEvent$CREATOR;", "Landroid/os/Parcelable$Creator;", "Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "()V", "STRING_MSG_LEN", "", "createFromParcel", "parcel", "Landroid/os/Parcel;", "newArray", "", "size", "(I)[Lcom/oculus/ocms/eventhub/events/InstallerEvent;", "fbandroid.java.com.oculus.ocms.eventhub.events.events"}, k = 1, mv = {1, 7, 1}, xi = 48)
    /* renamed from: com.oculus.ocms.eventhub.events.InstallerEvent$CREATOR, reason: from kotlin metadata */
    public static final class Companion implements Parcelable.Creator<InstallerEvent> {
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerEvent createFromParcel(Parcel parcel) {
            C0Z0.A06(parcel, 0);
            return new InstallerEvent(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ InstallerEvent[] newArray(int i) {
            return new InstallerEvent[i];
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public /* synthetic */ InstallerEvent(EventType eventType, TelemetryEventType telemetryEventType, InstallRequestAction installRequestAction, InstallScope installScope, InstallTaskState installTaskState, InstallTaskStatusCode installTaskStatusCode, StopReason stopReason, Boolean bool, Long l, Long l2, Long l3, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, String str9, Throwable th, int i, long j, boolean z, boolean z2) {
        StopReason stopReason2 = stopReason;
        InstallRequestAction installRequestAction2 = installRequestAction;
        InstallTaskStatusCode installTaskStatusCode2 = installTaskStatusCode;
        InstallTaskState installTaskState2 = installTaskState;
        String str10 = str9;
        String str11 = str8;
        String str12 = str7;
        Boolean bool2 = bool;
        TelemetryEventType telemetryEventType2 = telemetryEventType;
        String str13 = str4;
        boolean z3 = z;
        String str14 = str2;
        boolean z4 = z2;
        Long l4 = l;
        Long l5 = l2;
        Long l6 = l3;
        String str15 = str3;
        String str16 = str5;
        Throwable th2 = th;
        String str17 = str6;
        long jCurrentTimeMillis = (i & 2) != 0 ? System.currentTimeMillis() : j;
        z3 = (i & 4) != 0 ? true : z3;
        telemetryEventType2 = (i & 8) != 0 ? null : telemetryEventType2;
        installTaskState2 = (i & 64) != 0 ? null : installTaskState2;
        installTaskStatusCode2 = (i & 128) != 0 ? null : installTaskStatusCode2;
        installRequestAction2 = (i & HttpRequest.CHAR_ARRAY_BUFFER_SIZE) != 0 ? null : installRequestAction2;
        str14 = (i & 512) != 0 ? null : str14;
        l4 = (i & ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE) != 0 ? null : l4;
        l5 = (i & 2048) != 0 ? null : l5;
        l6 = (i & 4096) != 0 ? null : l6;
        str15 = (i & HttpRequestMultipart.STREAM_BLOCK_SIZE) != 0 ? null : str15;
        stopReason2 = (i & Http2.INITIAL_MAX_FRAME_SIZE) != 0 ? null : stopReason2;
        z4 = (32768 & i) != 0 ? false : z4;
        str13 = (65536 & i) != 0 ? null : str13;
        str16 = (131072 & i) != 0 ? null : str16;
        th2 = (262144 & i) != 0 ? null : th2;
        str17 = (524288 & i) != 0 ? null : str17;
        bool2 = (1048576 & i) != 0 ? null : bool2;
        str12 = (2097152 & i) != 0 ? null : str12;
        str11 = (4194304 & i) != 0 ? null : str11;
        str10 = (i & ApkUpdateInfoContract.UPDATE_TYPE_STORE) != 0 ? null : str10;
        C04790l0.A1D(eventType, 1, str);
        C0Z0.A06(installScope, 6);
        super(eventType, telemetryEventType2, jCurrentTimeMillis, z3);
        this.packageName = str;
        this.scope = installScope;
        this.state = installTaskState2;
        this.statusCode = installTaskStatusCode2;
        this.requestAction = installRequestAction2;
        this.jobId = str14;
        this.completedProgress = l4;
        this.totalProgress = l5;
        this.downloadSpeed = l6;
        this.fileName = str15;
        this.stopReason = stopReason2;
        this.destinationIncludeUI = z4;
        this.requestOrigin = str13;
        this.installRequestId = str16;
        this.exception = th2;
        this.downloadUri = str17;
        this.isUpdate = bool2;
        this.failedDescription = str12;
        this.baseVersion = str11;
        this.targetVersion = str10;
    }
}
