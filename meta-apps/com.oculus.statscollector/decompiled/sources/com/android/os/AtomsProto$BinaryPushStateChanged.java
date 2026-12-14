package com.android.os;

import com.android.os.AtomsProto$TrainExperimentIds;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$BinaryPushStateChanged extends GeneratedMessageLite<AtomsProto$BinaryPushStateChanged, Builder> implements AtomsProto$BinaryPushStateChangedOrBuilder {
    private static final AtomsProto$BinaryPushStateChanged DEFAULT_INSTANCE = new AtomsProto$BinaryPushStateChanged();
    private static volatile Parser<AtomsProto$BinaryPushStateChanged> PARSER;
    private int bitField0_;
    private AtomsProto$TrainExperimentIds experimentIds_;
    private String trainName_ = "";
    private long trainVersionCode_ = 0;
    private boolean requiresStaging_ = false;
    private boolean rollbackEnabled_ = false;
    private boolean requiresLowLatencyMonitor_ = false;
    private int state_ = 0;
    private int userId_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BinaryPushStateChanged, Builder> implements AtomsProto$BinaryPushStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$BinaryPushStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        UNKNOWN(0),
        INSTALL_REQUESTED(1),
        INSTALL_STARTED(2),
        INSTALL_STAGED_NOT_READY(3),
        INSTALL_STAGED_READY(4),
        INSTALL_SUCCESS(5),
        INSTALL_FAILURE(6),
        INSTALL_CANCELLED(7),
        INSTALLER_ROLLBACK_REQUESTED(8),
        INSTALLER_ROLLBACK_INITIATED(9),
        INSTALLER_ROLLBACK_INITIATED_FAILURE(10),
        INSTALLER_ROLLBACK_STAGED(11),
        INSTALLER_ROLLBACK_STAGED_FAILURE(12),
        INSTALLER_ROLLBACK_BOOT_TRIGGERED(13),
        INSTALLER_ROLLBACK_BOOT_TRIGGERED_FAILURE(14),
        INSTALLER_ROLLBACK_SUCCESS(15),
        INSTALLER_ROLLBACK_FAILURE(16),
        INSTALLER_ROLLBACK_STAGED_CANCEL_REQUESTED(17),
        INSTALLER_ROLLBACK_STAGED_CANCEL_SUCCESS(18),
        INSTALLER_ROLLBACK_STAGED_CANCEL_FAILURE(19),
        INSTALL_STAGED_CANCEL_REQUESTED(20),
        INSTALL_STAGED_CANCEL_SUCCESS(21),
        INSTALL_STAGED_CANCEL_FAILURE(22),
        INSTALL_FAILURE_DOWNLOAD(23),
        INSTALL_FAILURE_STATE_MISMATCH(24),
        INSTALL_FAILURE_COMMIT(25);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.BinaryPushStateChanged.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            switch (i) {
                case 0:
                    return UNKNOWN;
                case 1:
                    return INSTALL_REQUESTED;
                case 2:
                    return INSTALL_STARTED;
                case 3:
                    return INSTALL_STAGED_NOT_READY;
                case 4:
                    return INSTALL_STAGED_READY;
                case 5:
                    return INSTALL_SUCCESS;
                case 6:
                    return INSTALL_FAILURE;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return INSTALL_CANCELLED;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return INSTALLER_ROLLBACK_REQUESTED;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return INSTALLER_ROLLBACK_INITIATED;
                case 10:
                    return INSTALLER_ROLLBACK_INITIATED_FAILURE;
                case 11:
                    return INSTALLER_ROLLBACK_STAGED;
                case 12:
                    return INSTALLER_ROLLBACK_STAGED_FAILURE;
                case 13:
                    return INSTALLER_ROLLBACK_BOOT_TRIGGERED;
                case 14:
                    return INSTALLER_ROLLBACK_BOOT_TRIGGERED_FAILURE;
                case 15:
                    return INSTALLER_ROLLBACK_SUCCESS;
                case 16:
                    return INSTALLER_ROLLBACK_FAILURE;
                case 17:
                    return INSTALLER_ROLLBACK_STAGED_CANCEL_REQUESTED;
                case 18:
                    return INSTALLER_ROLLBACK_STAGED_CANCEL_SUCCESS;
                case 19:
                    return INSTALLER_ROLLBACK_STAGED_CANCEL_FAILURE;
                case 20:
                    return INSTALL_STAGED_CANCEL_REQUESTED;
                case 21:
                    return INSTALL_STAGED_CANCEL_SUCCESS;
                case 22:
                    return INSTALL_STAGED_CANCEL_FAILURE;
                case 23:
                    return INSTALL_FAILURE_DOWNLOAD;
                case 24:
                    return INSTALL_FAILURE_STATE_MISMATCH;
                case 25:
                    return INSTALL_FAILURE_COMMIT;
                default:
                    return null;
            }
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BinaryPushStateChanged() {
    }

    public static Parser<AtomsProto$BinaryPushStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BinaryPushStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BinaryPushStateChanged atomsProto$BinaryPushStateChanged = (AtomsProto$BinaryPushStateChanged) obj2;
                this.trainName_ = visitor.visitString(hasTrainName(), this.trainName_, atomsProto$BinaryPushStateChanged.hasTrainName(), atomsProto$BinaryPushStateChanged.trainName_);
                this.trainVersionCode_ = visitor.visitLong(hasTrainVersionCode(), this.trainVersionCode_, atomsProto$BinaryPushStateChanged.hasTrainVersionCode(), atomsProto$BinaryPushStateChanged.trainVersionCode_);
                this.requiresStaging_ = visitor.visitBoolean(hasRequiresStaging(), this.requiresStaging_, atomsProto$BinaryPushStateChanged.hasRequiresStaging(), atomsProto$BinaryPushStateChanged.requiresStaging_);
                this.rollbackEnabled_ = visitor.visitBoolean(hasRollbackEnabled(), this.rollbackEnabled_, atomsProto$BinaryPushStateChanged.hasRollbackEnabled(), atomsProto$BinaryPushStateChanged.rollbackEnabled_);
                this.requiresLowLatencyMonitor_ = visitor.visitBoolean(hasRequiresLowLatencyMonitor(), this.requiresLowLatencyMonitor_, atomsProto$BinaryPushStateChanged.hasRequiresLowLatencyMonitor(), atomsProto$BinaryPushStateChanged.requiresLowLatencyMonitor_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$BinaryPushStateChanged.hasState(), atomsProto$BinaryPushStateChanged.state_);
                this.experimentIds_ = (AtomsProto$TrainExperimentIds) visitor.visitMessage(this.experimentIds_, atomsProto$BinaryPushStateChanged.experimentIds_);
                this.userId_ = visitor.visitInt(hasUserId(), this.userId_, atomsProto$BinaryPushStateChanged.hasUserId(), atomsProto$BinaryPushStateChanged.userId_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BinaryPushStateChanged.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.trainName_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.trainVersionCode_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.requiresStaging_ = codedInputStream.readBool();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.rollbackEnabled_ = codedInputStream.readBool();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.requiresLowLatencyMonitor_ = codedInputStream.readBool();
                            } else if (readTag == 48) {
                                int readEnum = codedInputStream.readEnum();
                                if (State.forNumber(readEnum) == null) {
                                    super.mergeVarintField(6, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.state_ = readEnum;
                                }
                            } else if (readTag == 58) {
                                AtomsProto$TrainExperimentIds.Builder builder = (this.bitField0_ & 64) == 64 ? this.experimentIds_.toBuilder() : null;
                                this.experimentIds_ = (AtomsProto$TrainExperimentIds) codedInputStream.readMessage(AtomsProto$TrainExperimentIds.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((AtomsProto$TrainExperimentIds.Builder) this.experimentIds_);
                                    this.experimentIds_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 64;
                            } else if (readTag == 64) {
                                this.bitField0_ |= 128;
                                this.userId_ = codedInputStream.readInt32();
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$BinaryPushStateChanged.class) {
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

    public AtomsProto$TrainExperimentIds getExperimentIds() {
        AtomsProto$TrainExperimentIds atomsProto$TrainExperimentIds = this.experimentIds_;
        return atomsProto$TrainExperimentIds == null ? AtomsProto$TrainExperimentIds.getDefaultInstance() : atomsProto$TrainExperimentIds;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getTrainName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt64Size(2, this.trainVersionCode_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeBoolSize(3, this.requiresStaging_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeBoolSize(4, this.rollbackEnabled_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeBoolSize(5, this.requiresLowLatencyMonitor_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeEnumSize(6, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeMessageSize(7, getExperimentIds());
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeInt32Size(8, this.userId_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getTrainName() {
        return this.trainName_;
    }

    public boolean hasRequiresLowLatencyMonitor() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasRequiresStaging() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRollbackEnabled() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasState() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasTrainName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTrainVersionCode() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasUserId() {
        return (this.bitField0_ & 128) == 128;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getTrainName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.trainVersionCode_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.requiresStaging_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.rollbackEnabled_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.requiresLowLatencyMonitor_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeMessage(7, getExperimentIds());
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.userId_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
