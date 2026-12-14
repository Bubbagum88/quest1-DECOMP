package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$WatchdogRollbackOccurred extends GeneratedMessageLite<AtomsProto$WatchdogRollbackOccurred, Builder> implements AtomsProto$WatchdogRollbackOccurredOrBuilder {
    private static final AtomsProto$WatchdogRollbackOccurred DEFAULT_INSTANCE = new AtomsProto$WatchdogRollbackOccurred();
    private static volatile Parser<AtomsProto$WatchdogRollbackOccurred> PARSER;
    private int bitField0_;
    private int rollbackType_ = 0;
    private String packageName_ = "";
    private int packageVersionCode_ = 0;
    private int rollbackReason_ = 0;
    private String failingPackageName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$WatchdogRollbackOccurred, Builder> implements AtomsProto$WatchdogRollbackOccurredOrBuilder {
        private Builder() {
            super(AtomsProto$WatchdogRollbackOccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum RollbackReasonType implements Internal.EnumLite {
        REASON_UNKNOWN(0),
        REASON_NATIVE_CRASH(1),
        REASON_EXPLICIT_HEALTH_CHECK(2),
        REASON_APP_CRASH(3),
        REASON_APP_NOT_RESPONDING(4);

        private static final Internal.EnumLiteMap<RollbackReasonType> internalValueMap = new Internal.EnumLiteMap<RollbackReasonType>() { // from class: com.android.os.AtomsProto.WatchdogRollbackOccurred.RollbackReasonType.1
        };
        private final int value;

        RollbackReasonType(int i) {
            this.value = i;
        }

        public static RollbackReasonType forNumber(int i) {
            if (i == 0) {
                return REASON_UNKNOWN;
            }
            if (i == 1) {
                return REASON_NATIVE_CRASH;
            }
            if (i == 2) {
                return REASON_EXPLICIT_HEALTH_CHECK;
            }
            if (i == 3) {
                return REASON_APP_CRASH;
            }
            if (i != 4) {
                return null;
            }
            return REASON_APP_NOT_RESPONDING;
        }
    }

    public enum RollbackType implements Internal.EnumLite {
        UNKNOWN(0),
        ROLLBACK_INITIATE(1),
        ROLLBACK_SUCCESS(2),
        ROLLBACK_FAILURE(3),
        ROLLBACK_BOOT_TRIGGERED(4);

        private static final Internal.EnumLiteMap<RollbackType> internalValueMap = new Internal.EnumLiteMap<RollbackType>() { // from class: com.android.os.AtomsProto.WatchdogRollbackOccurred.RollbackType.1
        };
        private final int value;

        RollbackType(int i) {
            this.value = i;
        }

        public static RollbackType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return ROLLBACK_INITIATE;
            }
            if (i == 2) {
                return ROLLBACK_SUCCESS;
            }
            if (i == 3) {
                return ROLLBACK_FAILURE;
            }
            if (i != 4) {
                return null;
            }
            return ROLLBACK_BOOT_TRIGGERED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$WatchdogRollbackOccurred() {
    }

    public static Parser<AtomsProto$WatchdogRollbackOccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$WatchdogRollbackOccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$WatchdogRollbackOccurred atomsProto$WatchdogRollbackOccurred = (AtomsProto$WatchdogRollbackOccurred) obj2;
                this.rollbackType_ = visitor.visitInt(hasRollbackType(), this.rollbackType_, atomsProto$WatchdogRollbackOccurred.hasRollbackType(), atomsProto$WatchdogRollbackOccurred.rollbackType_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$WatchdogRollbackOccurred.hasPackageName(), atomsProto$WatchdogRollbackOccurred.packageName_);
                this.packageVersionCode_ = visitor.visitInt(hasPackageVersionCode(), this.packageVersionCode_, atomsProto$WatchdogRollbackOccurred.hasPackageVersionCode(), atomsProto$WatchdogRollbackOccurred.packageVersionCode_);
                this.rollbackReason_ = visitor.visitInt(hasRollbackReason(), this.rollbackReason_, atomsProto$WatchdogRollbackOccurred.hasRollbackReason(), atomsProto$WatchdogRollbackOccurred.rollbackReason_);
                this.failingPackageName_ = visitor.visitString(hasFailingPackageName(), this.failingPackageName_, atomsProto$WatchdogRollbackOccurred.hasFailingPackageName(), atomsProto$WatchdogRollbackOccurred.failingPackageName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$WatchdogRollbackOccurred.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (RollbackType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.rollbackType_ = readEnum;
                                }
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.packageName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.packageVersionCode_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (RollbackReasonType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(4, readEnum2);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.rollbackReason_ = readEnum2;
                                }
                            } else if (readTag == 42) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.failingPackageName_ = readString2;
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
                    synchronized (AtomsProto$WatchdogRollbackOccurred.class) {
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

    public String getFailingPackageName() {
        return this.failingPackageName_;
    }

    public String getPackageName() {
        return this.packageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.rollbackType_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.packageVersionCode_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.rollbackReason_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeStringSize(5, getFailingPackageName());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasFailingPackageName() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasPackageVersionCode() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRollbackReason() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasRollbackType() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.rollbackType_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.packageVersionCode_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.rollbackReason_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getFailingPackageName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
