package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ContentCaptureCallerMismatchReported extends GeneratedMessageLite<AtomsProto$ContentCaptureCallerMismatchReported, Builder> implements AtomsProto$ContentCaptureCallerMismatchReportedOrBuilder {
    private static final AtomsProto$ContentCaptureCallerMismatchReported DEFAULT_INSTANCE = new AtomsProto$ContentCaptureCallerMismatchReported();
    private static volatile Parser<AtomsProto$ContentCaptureCallerMismatchReported> PARSER;
    private int bitField0_;
    private String intendedPackage_ = "";
    private String callingPackage_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ContentCaptureCallerMismatchReported, Builder> implements AtomsProto$ContentCaptureCallerMismatchReportedOrBuilder {
        private Builder() {
            super(AtomsProto$ContentCaptureCallerMismatchReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ContentCaptureCallerMismatchReported() {
    }

    public static Parser<AtomsProto$ContentCaptureCallerMismatchReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ContentCaptureCallerMismatchReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ContentCaptureCallerMismatchReported atomsProto$ContentCaptureCallerMismatchReported = (AtomsProto$ContentCaptureCallerMismatchReported) obj2;
                this.intendedPackage_ = visitor.visitString(hasIntendedPackage(), this.intendedPackage_, atomsProto$ContentCaptureCallerMismatchReported.hasIntendedPackage(), atomsProto$ContentCaptureCallerMismatchReported.intendedPackage_);
                this.callingPackage_ = visitor.visitString(hasCallingPackage(), this.callingPackage_, atomsProto$ContentCaptureCallerMismatchReported.hasCallingPackage(), atomsProto$ContentCaptureCallerMismatchReported.callingPackage_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ContentCaptureCallerMismatchReported.bitField0_;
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
                                this.intendedPackage_ = readString;
                            } else if (readTag == 18) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.callingPackage_ = readString2;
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
                    synchronized (AtomsProto$ContentCaptureCallerMismatchReported.class) {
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

    public String getCallingPackage() {
        return this.callingPackage_;
    }

    public String getIntendedPackage() {
        return this.intendedPackage_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getIntendedPackage()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getCallingPackage());
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCallingPackage() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasIntendedPackage() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getIntendedPackage());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getCallingPackage());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
