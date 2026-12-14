package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DeviceIdentifierAccessDenied extends GeneratedMessageLite<AtomsProto$DeviceIdentifierAccessDenied, Builder> implements AtomsProto$DeviceIdentifierAccessDeniedOrBuilder {
    private static final AtomsProto$DeviceIdentifierAccessDenied DEFAULT_INSTANCE = new AtomsProto$DeviceIdentifierAccessDenied();
    private static volatile Parser<AtomsProto$DeviceIdentifierAccessDenied> PARSER;
    private int bitField0_;
    private String packageName_ = "";
    private String methodName_ = "";
    private boolean isPreinstalled_ = false;
    private boolean isPrivApp_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DeviceIdentifierAccessDenied, Builder> implements AtomsProto$DeviceIdentifierAccessDeniedOrBuilder {
        private Builder() {
            super(AtomsProto$DeviceIdentifierAccessDenied.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DeviceIdentifierAccessDenied() {
    }

    public static Parser<AtomsProto$DeviceIdentifierAccessDenied> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DeviceIdentifierAccessDenied();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DeviceIdentifierAccessDenied atomsProto$DeviceIdentifierAccessDenied = (AtomsProto$DeviceIdentifierAccessDenied) obj2;
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$DeviceIdentifierAccessDenied.hasPackageName(), atomsProto$DeviceIdentifierAccessDenied.packageName_);
                this.methodName_ = visitor.visitString(hasMethodName(), this.methodName_, atomsProto$DeviceIdentifierAccessDenied.hasMethodName(), atomsProto$DeviceIdentifierAccessDenied.methodName_);
                this.isPreinstalled_ = visitor.visitBoolean(hasIsPreinstalled(), this.isPreinstalled_, atomsProto$DeviceIdentifierAccessDenied.hasIsPreinstalled(), atomsProto$DeviceIdentifierAccessDenied.isPreinstalled_);
                this.isPrivApp_ = visitor.visitBoolean(hasIsPrivApp(), this.isPrivApp_, atomsProto$DeviceIdentifierAccessDenied.hasIsPrivApp(), atomsProto$DeviceIdentifierAccessDenied.isPrivApp_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DeviceIdentifierAccessDenied.bitField0_;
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
                            } else if (readTag == 18) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.methodName_ = readString2;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.isPreinstalled_ = codedInputStream.readBool();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.isPrivApp_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$DeviceIdentifierAccessDenied.class) {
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

    public String getMethodName() {
        return this.methodName_;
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
            computeStringSize += CodedOutputStream.computeStringSize(2, getMethodName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeBoolSize(3, this.isPreinstalled_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeBoolSize(4, this.isPrivApp_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasIsPreinstalled() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIsPrivApp() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasMethodName() {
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
            codedOutputStream.writeString(2, getMethodName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.isPreinstalled_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.isPrivApp_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
