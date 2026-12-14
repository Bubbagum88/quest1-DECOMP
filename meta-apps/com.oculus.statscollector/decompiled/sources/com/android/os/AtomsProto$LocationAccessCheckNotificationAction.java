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
public final class AtomsProto$LocationAccessCheckNotificationAction extends GeneratedMessageLite<AtomsProto$LocationAccessCheckNotificationAction, Builder> implements AtomsProto$LocationAccessCheckNotificationActionOrBuilder {
    private static final AtomsProto$LocationAccessCheckNotificationAction DEFAULT_INSTANCE = new AtomsProto$LocationAccessCheckNotificationAction();
    private static volatile Parser<AtomsProto$LocationAccessCheckNotificationAction> PARSER;
    private int bitField0_;
    private long sessionId_ = 0;
    private int packageUid_ = 0;
    private String packageName_ = "";
    private int result_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$LocationAccessCheckNotificationAction, Builder> implements AtomsProto$LocationAccessCheckNotificationActionOrBuilder {
        private Builder() {
            super(AtomsProto$LocationAccessCheckNotificationAction.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Result implements Internal.EnumLite {
        UNDEFINED(0),
        NOTIFICATION_PRESENTED(1),
        NOTIFICATION_DECLINED(2),
        NOTIFICATION_CLICKED(3);

        private static final Internal.EnumLiteMap<Result> internalValueMap = new Internal.EnumLiteMap<Result>() { // from class: com.android.os.AtomsProto.LocationAccessCheckNotificationAction.Result.1
        };
        private final int value;

        Result(int i) {
            this.value = i;
        }

        public static Result forNumber(int i) {
            if (i == 0) {
                return UNDEFINED;
            }
            if (i == 1) {
                return NOTIFICATION_PRESENTED;
            }
            if (i == 2) {
                return NOTIFICATION_DECLINED;
            }
            if (i != 3) {
                return null;
            }
            return NOTIFICATION_CLICKED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$LocationAccessCheckNotificationAction() {
    }

    public static Parser<AtomsProto$LocationAccessCheckNotificationAction> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$LocationAccessCheckNotificationAction();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$LocationAccessCheckNotificationAction atomsProto$LocationAccessCheckNotificationAction = (AtomsProto$LocationAccessCheckNotificationAction) obj2;
                this.sessionId_ = visitor.visitLong(hasSessionId(), this.sessionId_, atomsProto$LocationAccessCheckNotificationAction.hasSessionId(), atomsProto$LocationAccessCheckNotificationAction.sessionId_);
                this.packageUid_ = visitor.visitInt(hasPackageUid(), this.packageUid_, atomsProto$LocationAccessCheckNotificationAction.hasPackageUid(), atomsProto$LocationAccessCheckNotificationAction.packageUid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$LocationAccessCheckNotificationAction.hasPackageName(), atomsProto$LocationAccessCheckNotificationAction.packageName_);
                this.result_ = visitor.visitInt(hasResult(), this.result_, atomsProto$LocationAccessCheckNotificationAction.hasResult(), atomsProto$LocationAccessCheckNotificationAction.result_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$LocationAccessCheckNotificationAction.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.sessionId_ = codedInputStream.readInt64();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.packageUid_ = codedInputStream.readInt32();
                                } else if (readTag == 26) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.packageName_ = readString;
                                } else if (readTag == 32) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (Result.forNumber(readEnum) == null) {
                                        super.mergeVarintField(4, readEnum);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.result_ = readEnum;
                                    }
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$LocationAccessCheckNotificationAction.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.sessionId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt32Size(2, this.packageUid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeStringSize(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeEnumSize(4, this.result_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPackageUid() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasResult() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasSessionId() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.sessionId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.packageUid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getPackageName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.result_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
