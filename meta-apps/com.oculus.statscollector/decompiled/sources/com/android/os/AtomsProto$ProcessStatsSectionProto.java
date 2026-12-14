package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.Internal$ListAdapter$Converter;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLite;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;
import java.util.List;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessStatsSectionProto extends GeneratedMessageLite<AtomsProto$ProcessStatsSectionProto, Builder> implements AtomsProto$ProcessStatsSectionProtoOrBuilder {
    private static volatile Parser<AtomsProto$ProcessStatsSectionProto> PARSER;
    private int bitField0_;
    private static final Internal$ListAdapter$Converter<Integer, Status> status_converter_ = new Internal$ListAdapter$Converter<Integer, Status>() { // from class: com.android.os.AtomsProto$ProcessStatsSectionProto.1
    };
    private static final AtomsProto$ProcessStatsSectionProto DEFAULT_INSTANCE = new AtomsProto$ProcessStatsSectionProto();
    private long startRealtimeMillis_ = 0;
    private long endRealtimeMillis_ = 0;
    private long startUptimeMillis_ = 0;
    private long endUptimeMillis_ = 0;
    private String runtime_ = "";
    private boolean hasSwappedPss_ = false;
    private Internal.IntList status_ = GeneratedMessageLite.emptyIntList();
    private Internal.ProtobufList<AtomsProto$ProcessStatsAvailablePagesProto> availablePages_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<AtomsProto$ProcessStatsProto> processStats_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<AtomsProto$ProcessStatsPackageProto> packageStats_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessStatsSectionProto, Builder> implements AtomsProto$ProcessStatsSectionProtoOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessStatsSectionProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Status implements Internal.EnumLite {
        STATUS_UNKNOWN(0),
        STATUS_COMPLETE(1),
        STATUS_PARTIAL(2),
        STATUS_SHUTDOWN(3),
        STATUS_SYSPROPS(4);

        private static final Internal.EnumLiteMap<Status> internalValueMap = new Internal.EnumLiteMap<Status>() { // from class: com.android.os.AtomsProto.ProcessStatsSectionProto.Status.1
        };
        private final int value;

        Status(int i) {
            this.value = i;
        }

        public static Status forNumber(int i) {
            if (i == 0) {
                return STATUS_UNKNOWN;
            }
            if (i == 1) {
                return STATUS_COMPLETE;
            }
            if (i == 2) {
                return STATUS_PARTIAL;
            }
            if (i == 3) {
                return STATUS_SHUTDOWN;
            }
            if (i != 4) {
                return null;
            }
            return STATUS_SYSPROPS;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessStatsSectionProto() {
    }

    public static AtomsProto$ProcessStatsSectionProto getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<AtomsProto$ProcessStatsSectionProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        List list;
        MessageLite messageLite;
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessStatsSectionProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.status_.makeImmutable();
                this.availablePages_.makeImmutable();
                this.processStats_.makeImmutable();
                this.packageStats_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessStatsSectionProto atomsProto$ProcessStatsSectionProto = (AtomsProto$ProcessStatsSectionProto) obj2;
                this.startRealtimeMillis_ = visitor.visitLong(hasStartRealtimeMillis(), this.startRealtimeMillis_, atomsProto$ProcessStatsSectionProto.hasStartRealtimeMillis(), atomsProto$ProcessStatsSectionProto.startRealtimeMillis_);
                this.endRealtimeMillis_ = visitor.visitLong(hasEndRealtimeMillis(), this.endRealtimeMillis_, atomsProto$ProcessStatsSectionProto.hasEndRealtimeMillis(), atomsProto$ProcessStatsSectionProto.endRealtimeMillis_);
                this.startUptimeMillis_ = visitor.visitLong(hasStartUptimeMillis(), this.startUptimeMillis_, atomsProto$ProcessStatsSectionProto.hasStartUptimeMillis(), atomsProto$ProcessStatsSectionProto.startUptimeMillis_);
                this.endUptimeMillis_ = visitor.visitLong(hasEndUptimeMillis(), this.endUptimeMillis_, atomsProto$ProcessStatsSectionProto.hasEndUptimeMillis(), atomsProto$ProcessStatsSectionProto.endUptimeMillis_);
                this.runtime_ = visitor.visitString(hasRuntime(), this.runtime_, atomsProto$ProcessStatsSectionProto.hasRuntime(), atomsProto$ProcessStatsSectionProto.runtime_);
                this.hasSwappedPss_ = visitor.visitBoolean(hasHasSwappedPss(), this.hasSwappedPss_, atomsProto$ProcessStatsSectionProto.hasHasSwappedPss(), atomsProto$ProcessStatsSectionProto.hasSwappedPss_);
                this.status_ = visitor.visitIntList(this.status_, atomsProto$ProcessStatsSectionProto.status_);
                this.availablePages_ = visitor.visitList(this.availablePages_, atomsProto$ProcessStatsSectionProto.availablePages_);
                this.processStats_ = visitor.visitList(this.processStats_, atomsProto$ProcessStatsSectionProto.processStats_);
                this.packageStats_ = visitor.visitList(this.packageStats_, atomsProto$ProcessStatsSectionProto.packageStats_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessStatsSectionProto.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            switch (readTag) {
                                case 0:
                                    z = true;
                                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                    this.bitField0_ |= 1;
                                    this.startRealtimeMillis_ = codedInputStream.readInt64();
                                case 16:
                                    this.bitField0_ |= 2;
                                    this.endRealtimeMillis_ = codedInputStream.readInt64();
                                case 24:
                                    this.bitField0_ |= 4;
                                    this.startUptimeMillis_ = codedInputStream.readInt64();
                                case 32:
                                    this.bitField0_ |= 8;
                                    this.endUptimeMillis_ = codedInputStream.readInt64();
                                case 42:
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 16;
                                    this.runtime_ = readString;
                                case 48:
                                    this.bitField0_ |= 32;
                                    this.hasSwappedPss_ = codedInputStream.readBool();
                                case 56:
                                    if (!this.status_.isModifiable()) {
                                        this.status_ = GeneratedMessageLite.mutableCopy(this.status_);
                                    }
                                    int readEnum = codedInputStream.readEnum();
                                    if (Status.forNumber(readEnum) == null) {
                                        super.mergeVarintField(7, readEnum);
                                    } else {
                                        this.status_.addInt(readEnum);
                                    }
                                case 58:
                                    if (!this.status_.isModifiable()) {
                                        this.status_ = GeneratedMessageLite.mutableCopy(this.status_);
                                    }
                                    int pushLimit = codedInputStream.pushLimit(codedInputStream.readRawVarint32());
                                    while (codedInputStream.getBytesUntilLimit() > 0) {
                                        int readEnum2 = codedInputStream.readEnum();
                                        if (Status.forNumber(readEnum2) == null) {
                                            super.mergeVarintField(7, readEnum2);
                                        } else {
                                            this.status_.addInt(readEnum2);
                                        }
                                    }
                                    codedInputStream.popLimit(pushLimit);
                                case 66:
                                    if (!this.processStats_.isModifiable()) {
                                        this.processStats_ = GeneratedMessageLite.mutableCopy(this.processStats_);
                                    }
                                    list = this.processStats_;
                                    messageLite = (AtomsProto$ProcessStatsProto) codedInputStream.readMessage(AtomsProto$ProcessStatsProto.parser(), extensionRegistryLite);
                                    list.add(messageLite);
                                case 74:
                                    if (!this.packageStats_.isModifiable()) {
                                        this.packageStats_ = GeneratedMessageLite.mutableCopy(this.packageStats_);
                                    }
                                    list = this.packageStats_;
                                    messageLite = (AtomsProto$ProcessStatsPackageProto) codedInputStream.readMessage(AtomsProto$ProcessStatsPackageProto.parser(), extensionRegistryLite);
                                    list.add(messageLite);
                                case 82:
                                    if (!this.availablePages_.isModifiable()) {
                                        this.availablePages_ = GeneratedMessageLite.mutableCopy(this.availablePages_);
                                    }
                                    list = this.availablePages_;
                                    messageLite = (AtomsProto$ProcessStatsAvailablePagesProto) codedInputStream.readMessage(AtomsProto$ProcessStatsAvailablePagesProto.parser(), extensionRegistryLite);
                                    list.add(messageLite);
                                default:
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                        z = true;
                                    }
                            }
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$ProcessStatsSectionProto.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    public String getRuntime() {
        return this.runtime_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt64Size(1, this.startRealtimeMillis_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.endRealtimeMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.startUptimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.endUptimeMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeStringSize(5, getRuntime());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt64Size += CodedOutputStream.computeBoolSize(6, this.hasSwappedPss_);
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.status_.size(); i3++) {
            i2 += CodedOutputStream.computeEnumSizeNoTag(this.status_.getInt(i3));
        }
        int size = computeInt64Size + i2 + (this.status_.size() * 1);
        for (int i4 = 0; i4 < this.processStats_.size(); i4++) {
            size += CodedOutputStream.computeMessageSize(8, this.processStats_.get(i4));
        }
        for (int i5 = 0; i5 < this.packageStats_.size(); i5++) {
            size += CodedOutputStream.computeMessageSize(9, this.packageStats_.get(i5));
        }
        for (int i6 = 0; i6 < this.availablePages_.size(); i6++) {
            size += CodedOutputStream.computeMessageSize(10, this.availablePages_.get(i6));
        }
        int serializedSize = size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasEndRealtimeMillis() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasEndUptimeMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasHasSwappedPss() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasRuntime() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasStartRealtimeMillis() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasStartUptimeMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.startRealtimeMillis_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.endRealtimeMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.startUptimeMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.endUptimeMillis_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getRuntime());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.hasSwappedPss_);
        }
        for (int i = 0; i < this.status_.size(); i++) {
            codedOutputStream.writeEnum(7, this.status_.getInt(i));
        }
        for (int i2 = 0; i2 < this.processStats_.size(); i2++) {
            codedOutputStream.writeMessage(8, this.processStats_.get(i2));
        }
        for (int i3 = 0; i3 < this.packageStats_.size(); i3++) {
            codedOutputStream.writeMessage(9, this.packageStats_.get(i3));
        }
        for (int i4 = 0; i4 < this.availablePages_.size(); i4++) {
            codedOutputStream.writeMessage(10, this.availablePages_.get(i4));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
