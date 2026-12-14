package android.stats.launcher;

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
public final class LauncherExtension extends GeneratedMessageLite<LauncherExtension, Builder> implements LauncherExtensionOrBuilder {
    private static final LauncherExtension DEFAULT_INSTANCE = new LauncherExtension();
    private static volatile Parser<LauncherExtension> PARSER;
    private Internal.ProtobufList<LauncherTarget> srcTarget_ = GeneratedMessageLite.emptyProtobufList();
    private Internal.ProtobufList<LauncherTarget> dstTarget_ = GeneratedMessageLite.emptyProtobufList();

    private LauncherExtension() {
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.srcTarget_.size(); i++) {
            codedOutputStream.writeMessage(1, this.srcTarget_.get(i));
        }
        for (int i2 = 0; i2 < this.dstTarget_.size(); i2++) {
            codedOutputStream.writeMessage(2, this.dstTarget_.get(i2));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.srcTarget_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.srcTarget_.get(i3));
        }
        for (int i4 = 0; i4 < this.dstTarget_.size(); i4++) {
            i2 += CodedOutputStream.computeMessageSize(2, this.dstTarget_.get(i4));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<LauncherExtension, Builder> implements LauncherExtensionOrBuilder {
        /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
            this();
        }

        private Builder() {
            super(LauncherExtension.DEFAULT_INSTANCE);
        }
    }

    /* renamed from: android.stats.launcher.LauncherExtension$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke = new int[GeneratedMessageLite.MethodToInvoke.values().length];

        static {
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_MUTABLE_INSTANCE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.IS_INITIALIZED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MAKE_IMMUTABLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_BUILDER.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.VISIT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MERGE_FROM_STREAM.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_DEFAULT_INSTANCE.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_PARSER.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AnonymousClass1 anonymousClass1 = null;
        switch (AnonymousClass1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new LauncherExtension();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.srcTarget_.makeImmutable();
                this.dstTarget_.makeImmutable();
                return null;
            case 4:
                return new Builder(anonymousClass1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                LauncherExtension launcherExtension = (LauncherExtension) obj2;
                this.srcTarget_ = visitor.visitList(this.srcTarget_, launcherExtension.srcTarget_);
                this.dstTarget_ = visitor.visitList(this.dstTarget_, launcherExtension.dstTarget_);
                GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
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
                                if (!this.srcTarget_.isModifiable()) {
                                    this.srcTarget_ = GeneratedMessageLite.mutableCopy(this.srcTarget_);
                                }
                                this.srcTarget_.add((LauncherTarget) codedInputStream.readMessage(LauncherTarget.parser(), extensionRegistryLite));
                            } else if (readTag != 18) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                if (!this.dstTarget_.isModifiable()) {
                                    this.dstTarget_ = GeneratedMessageLite.mutableCopy(this.dstTarget_);
                                }
                                this.dstTarget_.add((LauncherTarget) codedInputStream.readMessage(LauncherTarget.parser(), extensionRegistryLite));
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
                    synchronized (LauncherExtension.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static LauncherExtension getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<LauncherExtension> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
