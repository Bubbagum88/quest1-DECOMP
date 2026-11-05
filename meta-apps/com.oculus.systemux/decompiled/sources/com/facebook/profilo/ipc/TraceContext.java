package com.facebook.profilo.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.profilo.config.Config;
import com.facebook.profilo.logger.LoggerWorkerThread;
import com.facebook.profilo.mmapbuf.core.Buffer;
import java.io.File;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class TraceContext implements Parcelable {
    public static final Parcelable.Creator<TraceContext> CREATOR = new Parcelable.Creator<TraceContext>() { // from class: com.facebook.profilo.ipc.TraceContext.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public TraceContext createFromParcel(Parcel parcel) {
            return new TraceContext(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public TraceContext[] newArray(int i) {
            return new TraceContext[i];
        }
    };
    public int abortReason;
    public Buffer[] buffers;

    @Nullable
    public Config config;

    @Nullable
    public Object context;
    public int controller;

    @Nullable
    public Object controllerObject;
    public int enabledProviders;
    public String encodedTraceId;
    public int flags;
    public File folder;
    public long longContext;
    public TraceConfigExtras mTraceConfigExtras;
    public Buffer mainBuffer;
    public String prefix;
    public int traceConfigIdx;
    public long traceId;

    @Nullable
    public volatile LoggerWorkerThread workerThread;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public TraceContext() {
    }

    public TraceContext(long j, String str, @Nullable Config config, int i, @Nullable Object obj, @Nullable Object obj2, long j2, int i2, int i3, int i4, int i5, TraceConfigExtras traceConfigExtras, Buffer buffer, Buffer[] bufferArr, File file, String str2) {
        this.traceId = j;
        this.encodedTraceId = str;
        this.config = config;
        this.controller = i;
        this.controllerObject = obj;
        this.context = obj2;
        this.longContext = j2;
        this.enabledProviders = i2;
        this.flags = i3;
        this.abortReason = i4;
        this.traceConfigIdx = i5;
        this.mTraceConfigExtras = traceConfigExtras;
        this.mainBuffer = buffer;
        this.buffers = bufferArr;
        this.folder = file;
        this.prefix = str2;
    }

    public TraceContext(long j, String str, Config config, int i, Object obj, Object obj2, long j2, int i2, int i3, int i4, TraceConfigExtras traceConfigExtras, Buffer buffer, Buffer[] bufferArr, File file, String str2) {
        this(j, str, config, i, obj, obj2, j2, i2, i3, 0, i4, traceConfigExtras, buffer, bufferArr, file, str2);
    }

    public TraceContext(TraceContext traceContext, int i) {
        this(traceContext.traceId, traceContext.encodedTraceId, traceContext.config, traceContext.controller, traceContext.controllerObject, traceContext.context, traceContext.longContext, traceContext.enabledProviders, traceContext.flags, i, traceContext.traceConfigIdx, traceContext.mTraceConfigExtras, traceContext.mainBuffer, traceContext.buffers, traceContext.folder, traceContext.prefix);
    }

    public TraceContext(Parcel parcel) {
        readFromParcel(parcel);
    }

    public void readFromParcel(Parcel parcel) {
        this.traceId = parcel.readLong();
        this.encodedTraceId = parcel.readString();
        this.controller = parcel.readInt();
        this.controllerObject = null;
        this.context = null;
        this.longContext = parcel.readLong();
        this.enabledProviders = parcel.readInt();
        this.flags = parcel.readInt();
        this.abortReason = parcel.readInt();
        this.traceConfigIdx = parcel.readInt();
        this.mTraceConfigExtras = TraceConfigExtras.CREATOR.createFromParcel(parcel);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeLong(this.traceId);
        parcel.writeString(this.encodedTraceId);
        parcel.writeInt(this.controller);
        parcel.writeLong(this.longContext);
        parcel.writeInt(this.enabledProviders);
        parcel.writeInt(this.flags);
        parcel.writeInt(this.abortReason);
        parcel.writeInt(this.traceConfigIdx);
        this.mTraceConfigExtras.writeToParcel(parcel, i);
    }
}
