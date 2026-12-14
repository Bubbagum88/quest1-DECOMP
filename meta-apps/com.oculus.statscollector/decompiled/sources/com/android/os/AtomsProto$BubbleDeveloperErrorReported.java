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
public final class AtomsProto$BubbleDeveloperErrorReported extends GeneratedMessageLite<AtomsProto$BubbleDeveloperErrorReported, Builder> implements AtomsProto$BubbleDeveloperErrorReportedOrBuilder {
    private static final AtomsProto$BubbleDeveloperErrorReported DEFAULT_INSTANCE = new AtomsProto$BubbleDeveloperErrorReported();
    private static volatile Parser<AtomsProto$BubbleDeveloperErrorReported> PARSER;
    private int bitField0_;
    private String packageName_ = "";
    private int error_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BubbleDeveloperErrorReported, Builder> implements AtomsProto$BubbleDeveloperErrorReportedOrBuilder {
        private Builder() {
            super(AtomsProto$BubbleDeveloperErrorReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Error implements Internal.EnumLite {
        UNKNOWN(0),
        ACTIVITY_INFO_MISSING(1),
        ACTIVITY_INFO_NOT_RESIZABLE(2),
        DOCUMENT_LAUNCH_NOT_ALWAYS(3);

        private static final Internal.EnumLiteMap<Error> internalValueMap = new Internal.EnumLiteMap<Error>() { // from class: com.android.os.AtomsProto.BubbleDeveloperErrorReported.Error.1
        };
        private final int value;

        Error(int i) {
            this.value = i;
        }

        public static Error forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return ACTIVITY_INFO_MISSING;
            }
            if (i == 2) {
                return ACTIVITY_INFO_NOT_RESIZABLE;
            }
            if (i != 3) {
                return null;
            }
            return DOCUMENT_LAUNCH_NOT_ALWAYS;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BubbleDeveloperErrorReported() {
    }

    public static Parser<AtomsProto$BubbleDeveloperErrorReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BubbleDeveloperErrorReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BubbleDeveloperErrorReported atomsProto$BubbleDeveloperErrorReported = (AtomsProto$BubbleDeveloperErrorReported) obj2;
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$BubbleDeveloperErrorReported.hasPackageName(), atomsProto$BubbleDeveloperErrorReported.packageName_);
                this.error_ = visitor.visitInt(hasError(), this.error_, atomsProto$BubbleDeveloperErrorReported.hasError(), atomsProto$BubbleDeveloperErrorReported.error_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BubbleDeveloperErrorReported.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.packageName_ = readString;
                            } else if (readTag == 16) {
                                int readEnum = codedInputStream.readEnum();
                                if (Error.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.error_ = readEnum;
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
                    synchronized (AtomsProto$BubbleDeveloperErrorReported.class) {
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
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getPackageName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeEnumSize(2, this.error_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasError() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getPackageName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.error_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
