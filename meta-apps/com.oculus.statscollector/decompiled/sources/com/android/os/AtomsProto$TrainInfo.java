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
public final class AtomsProto$TrainInfo extends GeneratedMessageLite<AtomsProto$TrainInfo, Builder> implements AtomsProto$TrainInfoOrBuilder {
    private static final AtomsProto$TrainInfo DEFAULT_INSTANCE = new AtomsProto$TrainInfo();
    private static volatile Parser<AtomsProto$TrainInfo> PARSER;
    private int bitField0_;
    private AtomsProto$TrainExperimentIds trainExperimentId_;
    private long trainVersionCode_ = 0;
    private String trainName_ = "";
    private int status_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$TrainInfo, Builder> implements AtomsProto$TrainInfoOrBuilder {
        private Builder() {
            super(AtomsProto$TrainInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Status implements Internal.EnumLite {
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

        private static final Internal.EnumLiteMap<Status> internalValueMap = new Internal.EnumLiteMap<Status>() { // from class: com.android.os.AtomsProto.TrainInfo.Status.1
        };
        private final int value;

        Status(int i) {
            this.value = i;
        }

        public static Status forNumber(int i) {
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

    private AtomsProto$TrainInfo() {
    }

    public static Parser<AtomsProto$TrainInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$TrainInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$TrainInfo atomsProto$TrainInfo = (AtomsProto$TrainInfo) obj2;
                this.trainVersionCode_ = visitor.visitLong(hasTrainVersionCode(), this.trainVersionCode_, atomsProto$TrainInfo.hasTrainVersionCode(), atomsProto$TrainInfo.trainVersionCode_);
                this.trainExperimentId_ = (AtomsProto$TrainExperimentIds) visitor.visitMessage(this.trainExperimentId_, atomsProto$TrainInfo.trainExperimentId_);
                this.trainName_ = visitor.visitString(hasTrainName(), this.trainName_, atomsProto$TrainInfo.hasTrainName(), atomsProto$TrainInfo.trainName_);
                this.status_ = visitor.visitInt(hasStatus(), this.status_, atomsProto$TrainInfo.hasStatus(), atomsProto$TrainInfo.status_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$TrainInfo.bitField0_;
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
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.trainVersionCode_ = codedInputStream.readInt64();
                            } else if (readTag == 18) {
                                AtomsProto$TrainExperimentIds.Builder builder = (this.bitField0_ & 2) == 2 ? this.trainExperimentId_.toBuilder() : null;
                                this.trainExperimentId_ = (AtomsProto$TrainExperimentIds) codedInputStream.readMessage(AtomsProto$TrainExperimentIds.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((AtomsProto$TrainExperimentIds.Builder) this.trainExperimentId_);
                                    this.trainExperimentId_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 2;
                            } else if (readTag == 26) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.trainName_ = readString;
                            } else if (readTag == 32) {
                                int readEnum = codedInputStream.readEnum();
                                if (Status.forNumber(readEnum) == null) {
                                    super.mergeVarintField(4, readEnum);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.status_ = readEnum;
                                }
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
                    synchronized (AtomsProto$TrainInfo.class) {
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

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.trainVersionCode_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeMessageSize(2, getTrainExperimentId());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeStringSize(3, getTrainName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeEnumSize(4, this.status_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public AtomsProto$TrainExperimentIds getTrainExperimentId() {
        AtomsProto$TrainExperimentIds atomsProto$TrainExperimentIds = this.trainExperimentId_;
        return atomsProto$TrainExperimentIds == null ? AtomsProto$TrainExperimentIds.getDefaultInstance() : atomsProto$TrainExperimentIds;
    }

    public String getTrainName() {
        return this.trainName_;
    }

    public boolean hasStatus() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTrainName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasTrainVersionCode() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.trainVersionCode_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeMessage(2, getTrainExperimentId());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getTrainName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.status_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
